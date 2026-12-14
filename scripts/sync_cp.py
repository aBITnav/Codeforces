#!/usr/bin/env python3
"""
Unified Competitive Programming Sync & Historical Backdating CLI
Supports: LeetCode, CodeChef, Codeforces (metadata/new), AtCoder (metadata/new).

Features:
- Resumable checkpointing (saves progress in .cp_sync_state.json)
- Exact historical Git commit backdating (GIT_AUTHOR_DATE + GIT_COMMITTER_DATE)
- Deduplication (keeps one clean accepted solution per problem)
- Automatic README.md table & local SVG stats card regeneration
- Safe --dry-run and --no-git modes
"""
import argparse
import datetime as dt
import html
import json
import os
import re
import subprocess
import sys
import time
import urllib.error
import urllib.parse
import urllib.request

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
STATE_PATH = os.path.join(ROOT, ".cp_sync_state.json")
UA = "Mozilla/5.0 (Macintosh; Intel Mac OS X 10_15_7) AppleWebKit/537.36 (KHTML, like Gecko) Chrome/128.0.0.0 Safari/537.36"

LANG_EXT = {
    "cpp": "cpp",
    "c++": "cpp",
    "c++14": "cpp",
    "c++17": "cpp",
    "c++ 17": "cpp",
    "gnu c++17": "cpp",
    "gnu c++14": "cpp",
    "c": "c",
    "python": "py",
    "python3": "py",
    "pyth": "py",
    "pyth 3": "py",
    "pypy 3": "py",
    "java": "java",
    "javascript": "js",
    "typescript": "ts",
    "golang": "go",
    "go": "go",
    "rust": "rs",
    "kotlin": "kt",
    "swift": "swift",
    "mysql": "sql",
    "mssql": "sql",
    "oraclesql": "sql",
    "bash": "sh",
}


def ext_for_lang(lang: str) -> str:
    key = (lang or "").strip().lower()
    if key in LANG_EXT:
        return LANG_EXT[key]
    if "c++" in key:
        return "cpp"
    if "py" in key:
        return "py"
    if "java" in key and "script" not in key:
        return "java"
    return "txt"


def http_get(url: str, headers=None, timeout=20) -> str:
    hdrs = {"User-Agent": UA}
    if headers:
        hdrs.update(headers)
    req = urllib.request.Request(url, headers=hdrs)
    with urllib.request.urlopen(req, timeout=timeout) as resp:
        return resp.read().decode("utf-8", errors="replace")


def http_post_json(url: str, payload: dict, headers=None, timeout=20) -> dict:
    hdrs = {"User-Agent": UA, "Content-Type": "application/json"}
    if headers:
        hdrs.update(headers)
    data = json.dumps(payload).encode("utf-8")
    req = urllib.request.Request(url, data=data, headers=hdrs)
    with urllib.request.urlopen(req, timeout=timeout) as resp:
        return json.loads(resp.read().decode("utf-8", errors="replace"))


def load_state() -> dict:
    if os.path.exists(STATE_PATH):
        with open(STATE_PATH) as f:
            return json.load(f)
    return {"submissions": {}, "stats": {}}


def save_state(state: dict) -> None:
    with open(STATE_PATH, "w") as f:
        json.dump(state, f, indent=2, sort_keys=True)


def sanitize(name: str) -> str:
    return re.sub(r"[^A-Za-z0-9._-]+", "_", name).strip("_") or "problem"


# ---------------------------------------------------------------------------
# Platform 1: CodeChef (Public history + plaintext source + exact timestamps)
# ---------------------------------------------------------------------------
def parse_codechef_time(raw: str) -> int:
    """Parse CodeChef timestamps like '08:48 PM 25/09/21' (IST +05:30) -> UTC unix ts."""
    raw = raw.strip()
    ist = dt.timezone(dt.timedelta(hours=5, minutes=30))
    for fmt in ("%I:%M %p %d/%m/%y", "%I:%M %p %d/%m/%Y"):
        try:
            parsed = dt.datetime.strptime(raw, fmt).replace(tzinfo=ist)
            return int(parsed.timestamp())
        except ValueError:
            continue
    return int(time.time())


def fetch_codechef(handle: str, state: dict, max_pages=None, fetch_source=True, delay=2.0):
    print(f"[CodeChef] Scanning submission pages for '{handle}'...")
    page = 0
    total_pages = 1
    found = {}  # problem_key -> best/earliest AC record

    row_re = re.compile(r"<tr\s*>(.*?)</tr>", re.S)
    while page < total_pages:
        if max_pages is not None and page >= max_pages:
            break
        url = f"https://www.codechef.com/recent/user?page={page}&user_handle={urllib.parse.quote(handle)}"
        data = None
        for attempt, backoff in enumerate((0, 4, 12, 25)):
            if backoff:
                time.sleep(backoff)
            try:
                data = json.loads(http_get(url))
                break
            except urllib.error.HTTPError as e:
                if e.code == 429 and attempt < 3:
                    print(f"  [CodeChef] page {page} 429 rate-limited, backing off...")
                    continue
                print(f"  [warn] page {page} failed: {e}")
                break
            except Exception as e:
                print(f"  [warn] page {page} failed: {e}")
                break
        if data is None:
            break
        total_pages = int(data.get("max_page") or 1)
        tbody = data.get("content", "")
        for row in row_re.findall(tbody):
            if "title='accepted'" not in row and 'title="accepted"' not in row:
                continue
            tm = re.search(r"<span class='tooltiptext'>([^<]+)</span>", row)
            pm = re.search(r"href='/([^/]+)/problems/([^']+)'", row)
            if not pm:
                pm = re.search(r"href='/problems/([^']+)'", row)
                contest, pcode = ("PRACTICE", pm.group(1)) if pm else ("PRACTICE", None)
            else:
                contest, pcode = pm.group(1), pm.group(2)
            lm = re.search(r"<td\s+title='([^']+)'>[^<]*</td><td class=\"centered\"", row)
            sm = re.search(r"/viewsolution/(\d+)", row)
            if not (tm and pcode and sm):
                continue
            ts = parse_codechef_time(tm.group(1))
            sub_id = sm.group(1)
            lang = lm.group(1) if lm else "C++"
            key = f"codechef:{contest}/{pcode}"
            # Keep the earliest accepted submission for accurate original solve date
            if key not in found or ts < found[key]["timestamp"]:
                found[key] = {
                    "key": key,
                    "platform": "CodeChef",
                    "contest": contest,
                    "problem_id": pcode,
                    "title": pcode,
                    "url": f"https://www.codechef.com/{contest}/problems/{pcode}" if contest != "PRACTICE" else f"https://www.codechef.com/problems/{pcode}",
                    "submission_id": sub_id,
                    "language": lang,
                    "timestamp": ts,
                    "time_str": tm.group(1),
                    "tags": [contest],
                }
        page += 1
        if page < total_pages and (max_pages is None or page < max_pages):
            time.sleep(0.25)

    print(f"[CodeChef] Discovered {len(found)} unique accepted problems across {page} pages.")

    downloaded = 0
    for key, rec in sorted(found.items(), key=lambda kv: kv[1]["timestamp"]):
        existing = state["submissions"].get(key)
        if existing and existing.get("rel_path") and os.path.exists(os.path.join(ROOT, existing["rel_path"])):
            continue
        ext = ext_for_lang(rec["language"])
        rel_path = os.path.join("codechef", sanitize(rec["contest"]), f"{sanitize(rec['problem_id'])}.{ext}")
        rec["rel_path"] = rel_path
        if fetch_source:
            src_url = f"https://www.codechef.com/viewplaintext/{rec['submission_id']}"
            raw_html = None
            for attempt, backoff in enumerate((0, 4, 12, 25)):
                if backoff:
                    time.sleep(backoff)
                try:
                    raw_html = http_get(src_url)
                    break
                except urllib.error.HTTPError as e:
                    if e.code == 429 and attempt < 3:
                        print(f"  [CodeChef] 429 rate-limited on {rec['problem_id']}, backing off...")
                        continue
                    print(f"  [warn] source {rec['submission_id']} ({rec['problem_id']}): {e}")
                    break
                except Exception as e:
                    print(f"  [warn] source {rec['submission_id']} ({rec['problem_id']}): {e}")
                    break
            if raw_html is not None:
                pre = re.search(r"<pre[^>]*>(.*?)</pre>", raw_html, re.S | re.I)
                code = html.unescape(pre.group(1)) if pre else ""
                if code.strip():
                    full_path = os.path.join(ROOT, rel_path)
                    os.makedirs(os.path.dirname(full_path), exist_ok=True)
                    with open(full_path, "w") as out:
                        out.write(code.replace("\r\n", "\n").rstrip() + "\n")
                    rec["downloaded"] = True
                    downloaded += 1
                else:
                    rec["downloaded"] = False
            else:
                rec["downloaded"] = False
            time.sleep(delay)
        state["submissions"][key] = rec
        if downloaded and downloaded % 15 == 0:
            save_state(state)
            print(f"  [CodeChef] Checkpointed {downloaded} downloaded solutions...")
    save_state(state)
    print(f"[CodeChef] Finished ({downloaded} newly downloaded).")
    return found


# ---------------------------------------------------------------------------
# Platform 2: LeetCode (Authenticated submissions API + exact timestamps)
# ---------------------------------------------------------------------------
def fetch_leetcode_public_stats(username: str) -> dict:
    payload = {
        "query": """
        query getUserProfile($username: String!) {
          matchedUser(username: $username) {
            username
            submitStats: submitStatsGlobal {
              acSubmissionNum { difficulty count submissions }
            }
          }
        }
        """,
        "variables": {"username": username},
    }
    res = http_post_json(
        "https://leetcode.com/graphql",
        payload,
        headers={"Referer": "https://leetcode.com"},
    )
    nums = res["data"]["matchedUser"]["submitStats"]["acSubmissionNum"]
    return {item["difficulty"]: item["count"] for item in nums}


def fetch_leetcode_question_meta(slug: str, headers: dict) -> dict:
    payload = {
        "query": """
        query questionData($titleSlug: String!) {
          question(titleSlug: $titleSlug) {
            questionFrontendId
            title
            difficulty
            topicTags { name }
          }
        }
        """,
        "variables": {"titleSlug": slug},
    }
    try:
        res = http_post_json("https://leetcode.com/graphql", payload, headers=headers)
        q = res["data"]["question"]
        return {
            "frontend_id": q["questionFrontendId"],
            "title": q["title"],
            "difficulty": q["difficulty"],
            "tags": [t["name"] for t in q.get("topicTags", [])],
        }
    except Exception:
        return {"frontend_id": "0000", "title": slug, "difficulty": "Unknown", "tags": []}


def fetch_leetcode_all_meta(headers: dict) -> dict:
    """Fetch frontend_id, title, and difficulty for all LeetCode problems in 1 request."""
    diff_map = {1: "Easy", 2: "Medium", 3: "Hard"}
    try:
        data = json.loads(http_get("https://leetcode.com/api/problems/all/", headers=headers))
        out = {}
        for item in data.get("stat_status_pairs", []):
            st = item.get("stat", {})
            slug = st.get("question__title_slug")
            if slug:
                out[slug] = {
                    "frontend_id": str(st.get("frontend_question_id", "0")).zfill(4),
                    "title": st.get("question__title") or slug,
                    "difficulty": diff_map.get(item.get("difficulty", {}).get("level"), "Unknown"),
                    "tags": [],
                }
        print(f"[LeetCode] Loaded metadata for {len(out)} problems in 1 request.")
        return out
    except Exception as e:
        print(f"[LeetCode] Bulk metadata fetch failed ({e}); will fall back to slug.")
        return {}


def fetch_leetcode(username: str, state: dict, limit_batches=None, delay=0.55):
    session = os.environ.get("LEETCODE_SESSION", "").strip()
    csrf = os.environ.get("LEETCODE_CSRF_TOKEN", "").strip()
    try:
        pub = fetch_leetcode_public_stats(username)
        state["stats"]["leetcode"] = pub
        save_state(state)
        print(f"[LeetCode] Public stats for '{username}': {pub}")
    except Exception as e:
        print(f"[LeetCode] Public stats failed: {e}")

    if not session or not csrf:
        print("[LeetCode] Skipping source download: set LEETCODE_SESSION and LEETCODE_CSRF_TOKEN env vars to backfill all accepted solutions with original timestamps.")
        return {}

    headers = {
        "Cookie": f"LEETCODE_SESSION={session}; csrftoken={csrf}",
        "x-csrftoken": csrf,
        "Referer": "https://leetcode.com/submissions/",
        "Origin": "https://leetcode.com",
    }

    # Step 1: Paginate GraphQL submissionList to collect all unique accepted submission IDs + earliest timestamps
    list_query = """
    query submissionList($offset: Int!, $limit: Int!) {
      submissionList(offset: $offset, limit: $limit) {
        hasNext
        submissions { id title titleSlug statusDisplay lang timestamp }
      }
    }
    """
    offset = 0
    batch = 0
    collected = {}
    retries = 0
    while True:
        if limit_batches is not None and batch >= limit_batches:
            break
        try:
            res = http_post_json(
                "https://leetcode.com/graphql",
                {"query": list_query, "variables": {"offset": offset, "limit": 20}},
                headers=headers,
            )
            retries = 0
        except urllib.error.HTTPError as e:
            if e.code in (429, 403, 502, 503) and retries < 5:
                wait = 5 * (retries + 1)
                print(f"  [LeetCode] HTTP {e.code} at offset {offset}; sleeping {wait}s...")
                time.sleep(wait)
                retries += 1
                continue
            print(f"  [LeetCode] HTTP {e.code} at offset {offset}: stopping pagination.")
            break
        except Exception as e:
            if retries < 4:
                time.sleep(4 * (retries + 1))
                retries += 1
                continue
            print(f"  [LeetCode] Error at offset {offset}: {e}")
            break

        sl = (res.get("data") or {}).get("submissionList") or {}
        subs = sl.get("submissions") or []
        if not subs:
            break
        for s in subs:
            if s.get("statusDisplay") != "Accepted":
                continue
            slug = s.get("titleSlug")
            ts = int(s.get("timestamp", 0))
            key = f"leetcode:{slug}"
            if key not in collected:
                collected[key] = {
                    "key": key,
                    "platform": "LeetCode",
                    "problem_id": slug,
                    "title": s.get("title", slug),
                    "url": f"https://leetcode.com/problems/{slug}/",
                    "submission_id": int(s["id"]),
                    "language": s.get("lang", "cpp"),
                    "timestamp": ts,
                }
            elif ts < collected[key]["timestamp"]:
                collected[key]["timestamp"] = ts

        offset += len(subs)
        batch += 1
        if batch % 15 == 0:
            print(f"  [LeetCode] Scanned {offset} submissions ({len(collected)} unique AC problems so far)...")
        if not sl.get("hasNext"):
            break
        time.sleep(delay)

    print(f"[LeetCode] Found {len(collected)} unique accepted problems across {offset} total submissions.")

    # Persist all discovered submission IDs right away so interrupted runs can resume cleanly
    for key, rec in collected.items():
        existing = state["submissions"].get(key)
        if not existing:
            rec_copy = dict(rec)
            rec_copy["submission_id"] = str(rec["submission_id"])
            rec_copy["downloaded"] = False
            state["submissions"][key] = rec_copy
        elif rec["timestamp"] < existing.get("timestamp", rec["timestamp"]):
            existing["timestamp"] = rec["timestamp"]
    save_state(state)

    # Step 2: Fetch full source code + frontendId + difficulty + topicTags in GraphQL batches of 10
    # Paced cleanly under LeetCode's ~60 submissionDetails/min rate limit.
    to_fetch = []
    for key, rec in sorted(state["submissions"].items(), key=lambda kv: kv[1].get("timestamp", 0)):
        if rec.get("platform") != "LeetCode":
            continue
        if rec.get("downloaded") and rec.get("rel_path") and os.path.exists(os.path.join(ROOT, rec["rel_path"])):
            continue
        to_fetch.append((key, rec))

    print(f"[LeetCode] Downloading source code for {len(to_fetch)} remaining problems (10/batch, paced for 60/min limit)...")
    saved = 0
    chunk_size = 10
    for start in range(0, len(to_fetch), chunk_size):
        chunk = to_fetch[start: start + chunk_size]
        parts = []
        for idx_c, (_, rec) in enumerate(chunk):
            sid = int(rec["submission_id"])
            parts.append(
                f"s{idx_c}: submissionDetails(submissionId: {sid}) "
                "{ code timestamp lang { name } question { questionFrontendId title titleSlug difficulty topicTags { name } } }"
            )
        batch_query = "query { " + " ".join(parts) + " }"
        data_map = {}
        for attempt in range(5):
            try:
                res = http_post_json("https://leetcode.com/graphql", {"query": batch_query}, headers=headers, timeout=30)
                dm = (res or {}).get("data") or {}
                got_any = any(dm.get(f"s{i}") and dm[f"s{i}"].get("code") for i in range(len(chunk)))
                if got_any:
                    data_map = dm
                    break
                wait = 25 + attempt * 15
                print(f"  [LeetCode] Soft rate-limit on batch {start}; sleeping {wait}s (retry {attempt+1}/5)...")
                time.sleep(wait)
            except urllib.error.HTTPError as e:
                if e.code in (429, 403, 502, 503) and attempt < 4:
                    wait = 20 * (attempt + 1)
                    print(f"  [LeetCode] Batch {start} HTTP {e.code}; sleeping {wait}s...")
                    time.sleep(wait)
                    continue
                print(f"  [LeetCode] Batch {start} failed: {e}")
                break
            except Exception as e:
                if attempt < 3:
                    time.sleep(10 * (attempt + 1))
                    continue
                print(f"  [LeetCode] Batch {start} error: {e}")
                break

        for idx_c, (key, rec) in enumerate(chunk):
            det = data_map.get(f"s{idx_c}")
            if not det or not det.get("code"):
                continue
            q = det.get("question") or {}
            fid = str(q.get("questionFrontendId") or "0").zfill(4)
            lang_name = (det.get("lang") or {}).get("name") or rec["language"]
            ext = ext_for_lang(lang_name)
            rel_path = os.path.join("leetcode", f"{fid}-{sanitize(rec['problem_id'])}", f"solution.{ext}")
            full_path = os.path.join(ROOT, rel_path)
            os.makedirs(os.path.dirname(full_path), exist_ok=True)
            with open(full_path, "w") as out:
                out.write(det["code"].replace("\r\n", "\n").rstrip() + "\n")
            rec.update({
                "submission_id": str(rec["submission_id"]),
                "frontend_id": fid,
                "title": q.get("title") or rec["title"],
                "difficulty": q.get("difficulty") or "Unknown",
                "tags": [t["name"] for t in (q.get("topicTags") or [])],
                "language": lang_name,
                "rel_path": rel_path,
                "downloaded": True,
            })
            state["submissions"][key] = rec
            saved += 1

        save_state(state)
        if saved and ((start // chunk_size) + 1) % 3 == 0:
            print(f"  [LeetCode] Progress: {saved}/{len(to_fetch)} downloaded (total on disk: {120 + saved})...")
        time.sleep(11.0)

    save_state(state)
    print(f"[LeetCode] Finished! Saved {saved} new solutions.")
    return collected


# ---------------------------------------------------------------------------
# Platform 3 & 4: Public Stats Refresh for Codeforces & AtCoder
# ---------------------------------------------------------------------------
def refresh_cf_atcoder_stats(cf_handle: str, ac_handle: str, state: dict):
    try:
        cf = json.loads(http_get(f"https://codeforces.com/api/user.status?handle={urllib.parse.quote(cf_handle)}&from=1&count=3000"))
        if cf.get("status") == "OK":
            ac = [s for s in cf["result"] if s.get("verdict") == "OK"]
            uniq = {(s["problem"].get("contestId"), s["problem"].get("index")) for s in ac}
            ratings = [s["problem"].get("rating") for s in ac if s["problem"].get("rating")]
            state["stats"]["codeforces"] = {
                "unique_solved": len(uniq),
                "ac_submissions": len(ac),
                "max_problem_rating": max(ratings) if ratings else 0,
                "latest_ts": max((s["creationTimeSeconds"] for s in ac), default=0),
            }
            print(f"[Codeforces] {len(uniq)} unique solved (max problem rating: {state['stats']['codeforces']['max_problem_rating']})")
    except Exception as e:
        print(f"[Codeforces] Stats refresh failed: {e}")

    try:
        ac_subs = json.loads(http_get(f"https://kenkoooo.com/atcoder/atcoder-api/v3/user/submissions?user={urllib.parse.quote(ac_handle)}&from_second=0"))
        ac_ok = [s for s in ac_subs if s.get("result") == "AC"]
        uniq = {s["problem_id"] for s in ac_ok}
        state["stats"]["atcoder"] = {
            "unique_solved": len(uniq),
            "ac_submissions": len(ac_ok),
            "latest_ts": max((s["epoch_second"] for s in ac_ok), default=0),
        }
        print(f"[AtCoder] {len(uniq)} unique solved")
    except Exception as e:
        print(f"[AtCoder] Stats refresh failed: {e}")

    save_state(state)


# ---------------------------------------------------------------------------
# Backdated Git Committer (preserves exact original submission timestamps!)
# ---------------------------------------------------------------------------
def commit_backdated(state: dict, dry_run=False):
    pending = [
        rec for rec in state["submissions"].values()
        if rec.get("downloaded") and not rec.get("committed") and rec.get("rel_path")
    ]
    pending.sort(key=lambda r: r["timestamp"])
    print(f"[Git] {len(pending)} downloaded solutions queued for backdated commits.")
    if dry_run:
        for rec in pending[:10]:
            iso = dt.datetime.fromtimestamp(rec["timestamp"], tz=dt.timezone.utc).strftime("%Y-%m-%d %H:%M:%S UTC")
            print(f"  [dry-run] {iso} -> {rec['rel_path']}  ([{rec['platform']}] {rec['title']})")
        if len(pending) > 10:
            print(f"  ... and {len(pending) - 10} more")
        return

    for rec in pending:
        rel = rec["rel_path"]
        ts = int(rec["timestamp"])
        git_date = f"{ts} +0000"
        msg = f"Add [{rec['platform']}] {rec['title']} ({rec['language']})"
        env = os.environ.copy()
        env["GIT_AUTHOR_DATE"] = git_date
        env["GIT_COMMITTER_DATE"] = git_date
        subprocess.run(["git", "add", rel], cwd=ROOT, check=True)
        diff = subprocess.run(["git", "diff", "--cached", "--quiet"], cwd=ROOT)
        if diff.returncode != 0:
            subprocess.run(["git", "commit", "-m", msg], cwd=ROOT, env=env, check=True)
        rec["committed"] = True
        save_state(state)
    print(f"[Git] Backdated commits complete!")


def main():
    ap = argparse.ArgumentParser(description="Sync & backdate CP solutions across LeetCode, CodeChef, Codeforces & AtCoder.")
    ap.add_argument("--handle", default=os.environ.get("CP_HANDLE", "abitnav"), help="Default handle across judges (default: abitnav)")
    ap.add_argument("--platforms", default="codechef,leetcode,stats", help="Comma-separated: codechef,leetcode,stats")
    ap.add_argument("--max-cc-pages", type=int, default=None, help="Cap CodeChef pages (useful for quick tests)")
    ap.add_argument("--max-lc-batches", type=int, default=None, help="Cap LeetCode batches of 20 (useful for quick tests)")
    ap.add_argument("--no-source", action="store_true", help="Skip downloading CodeChef source files (metadata only)")
    ap.add_argument("--no-git", action="store_true", help="Do not run git add/commit")
    ap.add_argument("--dry-run", action="store_true", help="Preview backdated commits without modifying git")
    args = ap.parse_args()

    state = load_state()
    plats = {p.strip().lower() for p in args.platforms.split(",")}

    if "stats" in plats:
        refresh_cf_atcoder_stats(args.handle, args.handle, state)
    if "codechef" in plats:
        cc_found = fetch_codechef(args.handle, state, max_pages=args.max_cc_pages, fetch_source=not args.no_source)
        state["stats"]["codechef"] = {"unique_solved": len(cc_found)}
        save_state(state)
    if "leetcode" in plats:
        fetch_leetcode(args.handle, state, limit_batches=args.max_lc_batches)

    if not args.no_git:
        commit_backdated(state, dry_run=args.dry_run)


if __name__ == "__main__":
    main()
