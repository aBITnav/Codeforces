#!/usr/bin/env python3
"""
Generate a crisp, self-hosted GitHub-dark SVG stats card (assets/cp_stats.svg)
and refresh README.md summary tables from .cp_sync_state.json while preserving
the existing Harwest Codeforces + AtCoder table intact.
"""
import datetime as dt
import json
import os

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
STATE_PATH = os.path.join(ROOT, ".cp_sync_state.json")
SVG_PATH = os.path.join(ROOT, "assets", "cp_stats.svg")
README_PATH = os.path.join(ROOT, "README.md")
ARCHIVE_MARKER = "<!-- HARWEST_ARCHIVE_START -->"


def render_svg(stats: dict) -> str:
    cf = stats.get("codeforces", {}).get("unique_solved", 915)
    lc_d = stats.get("leetcode", {})
    lc = lc_d.get("All", 804)
    lc_e = lc_d.get("Easy", 211)
    lc_m = lc_d.get("Medium", 508)
    lc_h = lc_d.get("Hard", 85)
    ac = stats.get("atcoder", {}).get("unique_solved", 184)
    cc = stats.get("codechef", {}).get("unique_solved", 0)
    total = cf + lc + ac + cc
    updated = dt.datetime.now(dt.timezone.utc).strftime("%Y-%m-%d UTC")

    max_v = max(cf, lc, ac, cc, 1)
    bars = [
        ("Codeforces", cf, "#58a6ff", f"Max Rating Solved: {stats.get('codeforces', {}).get('max_problem_rating', 2200)}"),
        ("LeetCode", lc, "#f0883e", f"Easy {lc_e} · Med {lc_m} · Hard {lc_h}"),
        ("AtCoder", ac, "#bc8cff", "ABC / ARC / Educational DP"),
        ("CodeChef", cc, "#3fb950", "Long · Cook-Off · Lunchtime"),
    ]

    rows_svg = []
    for i, (name, count, color, sub) in enumerate(bars):
        y = 112 + i * 56
        bw = max(12, int(360 * (count / max_v)))
        rows_svg.append(f"""
  <text x="36" y="{y}" fill="#f0f6fc" font-family="-apple-system,BlinkMacSystemFont,Segoe UI,Helvetica,Arial,sans-serif" font-size="15" font-weight="600">{name}</text>
  <text x="36" y="{y + 18}" fill="#8b949e" font-family="ui-monospace,SFMono-Regular,Menlo,monospace" font-size="11">{sub}</text>
  <rect x="270" y="{y - 12}" width="360" height="16" rx="8" fill="#21262d"/>
  <rect x="270" y="{y - 12}" width="{bw}" height="16" rx="8" fill="{color}"/>
  <text x="646" y="{y + 1}" fill="{color}" font-family="ui-monospace,SFMono-Regular,Menlo,monospace" font-size="15" font-weight="700">{count}</text>""")

    return f"""<svg xmlns="http://www.w3.org/2000/svg" width="760" height="350" viewBox="0 0 760 350" role="img" aria-label="Competitive Programming Stats for abitnav">
  <rect x="1" y="1" width="758" height="348" rx="16" fill="#0d1117" stroke="#30363d" stroke-width="2"/>
  <rect x="16" y="16" width="728" height="62" rx="10" fill="#161b22" stroke="#30363d" stroke-width="1"/>
  <text x="36" y="45" fill="#f0f6fc" font-family="-apple-system,BlinkMacSystemFont,Segoe UI,Helvetica,Arial,sans-serif" font-size="20" font-weight="700">Competitive Programming Archive — abitnav</text>
  <text x="36" y="66" fill="#8b949e" font-family="ui-monospace,SFMono-Regular,Menlo,monospace" font-size="12">Codeforces · LeetCode · AtCoder · CodeChef  |  Synced {updated}</text>
  <rect x="602" y="28" width="124" height="38" rx="19" fill="#122d1d" stroke="#3fb950" stroke-width="1.5"/>
  <text x="664" y="52" text-anchor="middle" fill="#3fb950" font-family="ui-monospace,SFMono-Regular,Menlo,monospace" font-size="15" font-weight="700">{total:,} Solved</text>
  {"".join(rows_svg)}
  <line x1="36" y1="322" x2="724" y2="322" stroke="#21262d" stroke-width="1"/>
  <text x="36" y="338" fill="#8b949e" font-family="ui-monospace,SFMono-Regular,Menlo,monospace" font-size="11">All historical commits backdated to original online judge submission timestamps via scripts/sync_cp.py</text>
</svg>
"""


def extract_existing_harwest_table() -> str:
    if not os.path.exists(README_PATH):
        return ""
    with open(README_PATH) as f:
        txt = f.read()
    if ARCHIVE_MARKER in txt:
        return txt.split(ARCHIVE_MARKER, 1)[1].lstrip("\n")
    idx = txt.find("## Contents")
    if idx != -1:
        return txt[idx:].strip()
    return ""


def render_readme(state: dict, preserved_table: str) -> str:
    stats = state.get("stats", {})
    subs = state.get("submissions", {})
    cc_subs = sorted([s for s in subs.values() if s["platform"] == "CodeChef" and s.get("downloaded")], key=lambda x: -x["timestamp"])
    lc_subs = sorted([s for s in subs.values() if s["platform"] == "LeetCode" and s.get("downloaded")], key=lambda x: -x["timestamp"])

    cf = stats.get("codeforces", {}).get("unique_solved", 915)
    ac = stats.get("atcoder", {}).get("unique_solved", 184)
    lc_d = stats.get("leetcode", {})
    lc = lc_d.get("All", 804)
    cc = stats.get("codechef", {}).get("unique_solved", len(cc_subs))

    lines = [
        "# Competitive Programming Solutions (`abitnav`)",
        "",
        "Unified, historically backdated archive of accepted solutions across **Codeforces**, **LeetCode**, **AtCoder**, and **CodeChef**.",
        "",
        "![Competitive Programming Stats](./assets/cp_stats.svg)",
        "",
        "> Looking for visual algorithm breakdowns and animated GIF explanations? Check out [`aBITnav/Algorithms`](https://github.com/aBITnav/Algorithms).",
        "",
        "---",
        "",
        "## Platform Overview",
        "",
        "| Platform | Handle | Unique Solved | Directory | Profile |",
        "| :--- | :--- | :---: | :--- | :--- |",
        f"| **Codeforces** | `abitnav` | **{cf}** (612 archived locally) | [`./codeforces`](./codeforces) | [codeforces.com/profile/abitnav](https://codeforces.com/profile/abitnav) |",
        f"| **LeetCode** | `abitnav` | **{lc}** ({lc_d.get('Easy', 211)}E / {lc_d.get('Medium', 508)}M / {lc_d.get('Hard', 85)}H) | [`./leetcode`](./leetcode) | [leetcode.com/u/abitnav](https://leetcode.com/u/abitnav/) |",
        f"| **AtCoder** | `abitnav` | **{ac}** (184 archived locally) | [`./atcoder`](./atcoder) | [atcoder.jp/users/abitnav](https://atcoder.jp/users/abitnav) |",
        f"| **CodeChef** | `abitnav` | **{cc}** ({len(cc_subs)} synced locally) | [`./codechef`](./codechef) | [codechef.com/users/abitnav](https://www.codechef.com/users/abitnav) |",
        "",
        "---",
        "",
        "## Backfilling & Backdating Locally",
        "",
        "Every synced solution is committed with its **exact original submission timestamp** (`GIT_AUTHOR_DATE` and `GIT_COMMITTER_DATE`) so Git history and the GitHub contribution graph accurately reflect when each problem was solved.",
        "",
        "```bash",
        "# 1. Backfill all CodeChef solutions (public, no login needed!) + refresh stats",
        "python3 scripts/sync_cp.py --platforms codechef,stats",
        "",
        "# 2. Backfill all 800+ LeetCode solutions (copy cookies from logged-in browser DevTools)",
        "export LEETCODE_SESSION='<your_LEETCODE_SESSION_cookie>'",
        "export LEETCODE_CSRF_TOKEN='<your_csrftoken_cookie>'",
        "python3 scripts/sync_cp.py --platforms leetcode",
        "",
        "# 3. Regenerate the local dark-mode SVG stats card & README tables",
        "python3 scripts/render_stats_svg.py",
        "```",
        "",
        "For hands-free weekly updates going forward, copy [`docs/ci/sync-cp.yml`](./docs/ci/sync-cp.yml) to `.github/workflows/sync-cp.yml` and add `LEETCODE_SESSION` and `LEETCODE_CSRF_TOKEN` under **Settings → Secrets and variables → Actions**.",
        "",
    ]

    if cc_subs:
        lines += [
            "---",
            "",
            f"## CodeChef Solutions ({len(cc_subs)} Synced)",
            "",
            "| # | Problem | Contest | Language | Solution | Submitted |",
            "| :-: | :--- | :--- | :--- | :--- | :--- |",
        ]
        for idx, s in enumerate(cc_subs, 1):
            date_str = dt.datetime.fromtimestamp(s["timestamp"], tz=dt.timezone.utc).strftime("%Y-%m-%d")
            rel = s.get("rel_path", "")
            lines.append(f"| {idx} | [{s['title']}]({s['url']}) | `{s['contest']}` | `{s['language']}` | [`{os.path.basename(rel)}`](./{rel}) | {date_str} |")
        lines.append("")

    if lc_subs:
        lines += [
            "---",
            "",
            f"## LeetCode Solutions ({len(lc_subs)} Synced)",
            "",
            "| # | Problem | Difficulty | Tags | Solution | Submitted |",
            "| :-: | :--- | :---: | :--- | :--- | :--- |",
        ]
        for idx, s in enumerate(lc_subs, 1):
            date_str = dt.datetime.fromtimestamp(s["timestamp"], tz=dt.timezone.utc).strftime("%Y-%m-%d")
            rel = s.get("rel_path", "")
            tags = ", ".join(f"`{t}`" for t in s.get("tags", [])[:3])
            lines.append(f"| {s.get('frontend_id', idx)} | [{s['title']}]({s['url']}) | {s.get('difficulty', '')} | {tags} | [`solution`](./{rel}) | {date_str} |")
        lines.append("")

    if preserved_table:
        lines += [
            "---",
            "",
            ARCHIVE_MARKER,
            "<details>",
            "<summary><strong>Codeforces & AtCoder Archive (796 Solutions — Sep 2018 – Oct 2021)</strong></summary>",
            "",
            preserved_table,
            "",
            "</details>",
            "",
        ]

    return "\n".join(lines)


def main():
    state = {"submissions": {}, "stats": {}}
    if os.path.exists(STATE_PATH):
        with open(STATE_PATH) as f:
            state = json.load(f)

    preserved = extract_existing_harwest_table()

    os.makedirs(os.path.dirname(SVG_PATH), exist_ok=True)
    with open(SVG_PATH, "w") as f:
        f.write(render_svg(state.get("stats", {})))
    print(f"Wrote {SVG_PATH}")

    with open(README_PATH, "w") as f:
        f.write(render_readme(state, preserved))
    print(f"Wrote {README_PATH}")


if __name__ == "__main__":
    main()
