# Competitive Programming Solutions (`abitnav`)

Unified, historically backdated archive of accepted solutions across **Codeforces**, **LeetCode**, **AtCoder**, and **CodeChef**.

![Competitive Programming Stats](./assets/cp_stats.svg)

> Looking for visual algorithm breakdowns and animated GIF explanations? Check out [`aBITnav/Algorithms`](https://github.com/aBITnav/Algorithms).

---

## Platform Overview

| Platform | Handle | Unique Solved | Directory | Profile |
| :--- | :--- | :---: | :--- | :--- |
| **Codeforces** | `abitnav` | **915** (612 archived locally) | [`./codeforces`](./codeforces) | [codeforces.com/profile/abitnav](https://codeforces.com/profile/abitnav) |
| **LeetCode** | `abitnav` | **804** (211E / 508M / 85H) | [`./leetcode`](./leetcode) | [leetcode.com/u/abitnav](https://leetcode.com/u/abitnav/) |
| **AtCoder** | `abitnav` | **184** (184 archived locally) | [`./atcoder`](./atcoder) | [atcoder.jp/users/abitnav](https://atcoder.jp/users/abitnav) |
| **CodeChef** | `abitnav` | **38** (38 synced locally) | [`./codechef`](./codechef) | [codechef.com/users/abitnav](https://www.codechef.com/users/abitnav) |

---

## Backfilling & Backdating Locally

Every synced solution is committed with its **exact original submission timestamp** (`GIT_AUTHOR_DATE` and `GIT_COMMITTER_DATE`) so Git history and the GitHub contribution graph accurately reflect when each problem was solved.

```bash
# 1. Backfill all CodeChef solutions (public, no login needed!) + refresh stats
python3 scripts/sync_cp.py --platforms codechef,stats

# 2. Backfill all 800+ LeetCode solutions (copy cookies from logged-in browser DevTools)
export LEETCODE_SESSION='<your_LEETCODE_SESSION_cookie>'
export LEETCODE_CSRF_TOKEN='<your_csrftoken_cookie>'
python3 scripts/sync_cp.py --platforms leetcode

# 3. Regenerate the local dark-mode SVG stats card & README tables
python3 scripts/render_stats_svg.py
```

For hands-free weekly updates going forward, copy [`docs/ci/sync-cp.yml`](./docs/ci/sync-cp.yml) to `.github/workflows/sync-cp.yml` and add `LEETCODE_SESSION` and `LEETCODE_CSRF_TOKEN` under **Settings → Secrets and variables → Actions**.

---

## CodeChef Solutions (38 Synced)

| # | Problem | Contest | Language | Solution | Submitted |
| :-: | :--- | :--- | :--- | :--- | :--- |
| 1 | [ALBOFACE](https://www.codechef.com/LTIME100B/problems/ALBOFACE) | `LTIME100B` | `C++` | [`ALBOFACE.cpp`](./codechef/LTIME100B/ALBOFACE.cpp) | 2021-09-25 |
| 2 | [SOD3](https://www.codechef.com/LTIME100B/problems/SOD3) | `LTIME100B` | `C++` | [`SOD3.cpp`](./codechef/LTIME100B/SOD3.cpp) | 2021-09-25 |
| 3 | [UNQEQ](https://www.codechef.com/LTIME100B/problems/UNQEQ) | `LTIME100B` | `C++` | [`UNQEQ.cpp`](./codechef/LTIME100B/UNQEQ.cpp) | 2021-09-25 |
| 4 | [FAKESWAP](https://www.codechef.com/COOK133B/problems/FAKESWAP) | `COOK133B` | `C++` | [`FAKESWAP.cpp`](./codechef/COOK133B/FAKESWAP.cpp) | 2021-09-19 |
| 5 | [ADJHATE](https://www.codechef.com/COOK133B/problems/ADJHATE) | `COOK133B` | `C++` | [`ADJHATE.cpp`](./codechef/COOK133B/ADJHATE.cpp) | 2021-09-19 |
| 6 | [SPTREE](https://www.codechef.com/LTIME95B/problems/SPTREE) | `LTIME95B` | `C++` | [`SPTREE.cpp`](./codechef/LTIME95B/SPTREE.cpp) | 2021-04-30 |
| 7 | [BENCHP](https://www.codechef.com/LTIME95B/problems/BENCHP) | `LTIME95B` | `C++` | [`BENCHP.cpp`](./codechef/LTIME95B/BENCHP.cpp) | 2021-04-30 |
| 8 | [ARRROT](https://www.codechef.com/LTIME95B/problems/ARRROT) | `LTIME95B` | `C++` | [`ARRROT.cpp`](./codechef/LTIME95B/ARRROT.cpp) | 2021-04-30 |
| 9 | [CCHEAVEN](https://www.codechef.com/LTIME95B/problems/CCHEAVEN) | `LTIME95B` | `C++` | [`CCHEAVEN.cpp`](./codechef/LTIME95B/CCHEAVEN.cpp) | 2021-04-30 |
| 10 | [CONDEL](https://www.codechef.com/COOK127B/problems/CONDEL) | `COOK127B` | `C++` | [`CONDEL.cpp`](./codechef/COOK127B/CONDEL.cpp) | 2021-03-21 |
| 11 | [GUESSIT](https://www.codechef.com/COOK127B/problems/GUESSIT) | `COOK127B` | `C++` | [`GUESSIT.cpp`](./codechef/COOK127B/GUESSIT.cpp) | 2021-03-21 |
| 12 | [DREDIV](https://www.codechef.com/LTIME92B/problems/DREDIV) | `LTIME92B` | `C++` | [`DREDIV.cpp`](./codechef/LTIME92B/DREDIV.cpp) | 2021-01-30 |
| 13 | [BINSUBS](https://www.codechef.com/LTIME92B/problems/BINSUBS) | `LTIME92B` | `C++` | [`BINSUBS.cpp`](./codechef/LTIME92B/BINSUBS.cpp) | 2021-01-30 |
| 14 | [EVENGAME](https://www.codechef.com/LTIME92B/problems/EVENGAME) | `LTIME92B` | `C++` | [`EVENGAME.cpp`](./codechef/LTIME92B/EVENGAME.cpp) | 2021-01-30 |
| 15 | [EVENDIFF](https://www.codechef.com/LTIME92B/problems/EVENDIFF) | `LTIME92B` | `C++` | [`EVENDIFF.cpp`](./codechef/LTIME92B/EVENDIFF.cpp) | 2021-01-30 |
| 16 | [MINIL](https://www.codechef.com/COOK126B/problems/MINIL) | `COOK126B` | `C++` | [`MINIL.cpp`](./codechef/COOK126B/MINIL.cpp) | 2021-01-24 |
| 17 | [CHRIST](https://www.codechef.com/INRO2021/problems/CHRIST) | `INRO2021` | `C++` | [`CHRIST.cpp`](./codechef/INRO2021/CHRIST.cpp) | 2021-01-03 |
| 18 | [JEWELMIN](https://www.codechef.com/INRO2021/problems/JEWELMIN) | `INRO2021` | `C++` | [`JEWELMIN.cpp`](./codechef/INRO2021/JEWELMIN.cpp) | 2021-01-03 |
| 19 | [ILLUMINA](https://www.codechef.com/INRO2021/problems/ILLUMINA) | `INRO2021` | `C++` | [`ILLUMINA.cpp`](./codechef/INRO2021/ILLUMINA.cpp) | 2021-01-03 |
| 20 | [COUPLING](https://www.codechef.com/INRO2021/problems/COUPLING) | `INRO2021` | `C++` | [`COUPLING.cpp`](./codechef/INRO2021/COUPLING.cpp) | 2021-01-03 |
| 21 | [ENCDEC8](https://www.codechef.com/ENDE2020/problems/ENCDEC8) | `ENDE2020` | `C++` | [`ENCDEC8.cpp`](./codechef/ENDE2020/ENCDEC8.cpp) | 2020-12-27 |
| 22 | [ENCDEC5](https://www.codechef.com/ENDE2020/problems/ENCDEC5) | `ENDE2020` | `C++` | [`ENCDEC5.cpp`](./codechef/ENDE2020/ENCDEC5.cpp) | 2020-12-27 |
| 23 | [ENCDEC03](https://www.codechef.com/ENDE2020/problems/ENCDEC03) | `ENDE2020` | `C++` | [`ENCDEC03.cpp`](./codechef/ENDE2020/ENCDEC03.cpp) | 2020-12-27 |
| 24 | [ENCDEC04](https://www.codechef.com/ENDE2020/problems/ENCDEC04) | `ENDE2020` | `PYTH 3` | [`ENCDEC04.py`](./codechef/ENDE2020/ENCDEC04.py) | 2020-12-27 |
| 25 | [ENCDEC01](https://www.codechef.com/ENDE2020/problems/ENCDEC01) | `ENDE2020` | `C++` | [`ENCDEC01.cpp`](./codechef/ENDE2020/ENCDEC01.cpp) | 2020-12-27 |
| 26 | [ENCDEC2](https://www.codechef.com/ENDE2020/problems/ENCDEC2) | `ENDE2020` | `C++` | [`ENCDEC2.cpp`](./codechef/ENDE2020/ENCDEC2.cpp) | 2020-12-27 |
| 27 | [HXOR](https://www.codechef.com/DEC20A/problems/HXOR) | `DEC20A` | `C++` | [`HXOR.cpp`](./codechef/DEC20A/HXOR.cpp) | 2020-12-14 |
| 28 | [POSPREFS](https://www.codechef.com/DEC20A/problems/POSPREFS) | `DEC20A` | `C++` | [`POSPREFS.cpp`](./codechef/DEC20A/POSPREFS.cpp) | 2020-12-14 |
| 29 | [EVENPSUM](https://www.codechef.com/DEC20A/problems/EVENPSUM) | `DEC20A` | `C++` | [`EVENPSUM.cpp`](./codechef/DEC20A/EVENPSUM.cpp) | 2020-12-14 |
| 30 | [MAXAND18](https://www.codechef.com/LTIME85A/problems/MAXAND18) | `LTIME85A` | `C++` | [`MAXAND18.cpp`](./codechef/LTIME85A/MAXAND18.cpp) | 2020-06-27 |
| 31 | [GOLMINE](https://www.codechef.com/LTIME85A/problems/GOLMINE) | `LTIME85A` | `C++` | [`GOLMINE.cpp`](./codechef/LTIME85A/GOLMINE.cpp) | 2020-06-27 |
| 32 | [MINOPS](https://www.codechef.com/COOK117B/problems/MINOPS) | `COOK117B` | `C++` | [`MINOPS.cpp`](./codechef/COOK117B/MINOPS.cpp) | 2020-04-20 |
| 33 | [MATBREAK](https://www.codechef.com/COOK117B/problems/MATBREAK) | `COOK117B` | `C++` | [`MATBREAK.cpp`](./codechef/COOK117B/MATBREAK.cpp) | 2020-04-20 |
| 34 | [SQRDSUB](https://www.codechef.com/APRIL20B/problems/SQRDSUB) | `APRIL20B` | `C++` | [`SQRDSUB.cpp`](./codechef/APRIL20B/SQRDSUB.cpp) | 2020-04-11 |
| 35 | [UNITGCD](https://www.codechef.com/APRIL20B/problems/UNITGCD) | `APRIL20B` | `C++` | [`UNITGCD.cpp`](./codechef/APRIL20B/UNITGCD.cpp) | 2020-04-07 |
| 36 | [STRNO](https://www.codechef.com/APRIL20B/problems/STRNO) | `APRIL20B` | `C++` | [`STRNO.cpp`](./codechef/APRIL20B/STRNO.cpp) | 2020-04-04 |
| 37 | [COVIDLQ](https://www.codechef.com/APRIL20B/problems/COVIDLQ) | `APRIL20B` | `C++` | [`COVIDLQ.cpp`](./codechef/APRIL20B/COVIDLQ.cpp) | 2020-04-03 |
| 38 | [CARSELL](https://www.codechef.com/APRIL20B/problems/CARSELL) | `APRIL20B` | `C++` | [`CARSELL.cpp`](./codechef/APRIL20B/CARSELL.cpp) | 2020-04-03 |

---

## LeetCode Solutions (803 Synced)

| # | Problem | Difficulty | Tags | Solution | Submitted |
| :-: | :--- | :---: | :--- | :--- | :--- |
| 2131 | [Longest Palindrome by Concatenating Two Letter Words](https://leetcode.com/problems/longest-palindrome-by-concatenating-two-letter-words/) | Medium | `Array`, `Hash Table`, `String` | [`solution`](./leetcode/2131-longest-palindrome-by-concatenating-two-letter-words/solution.cpp) | 2022-01-08 |
| 2130 | [Maximum Twin Sum of a Linked List](https://leetcode.com/problems/maximum-twin-sum-of-a-linked-list/) | Medium | `Linked List`, `Two Pointers`, `Stack` | [`solution`](./leetcode/2130-maximum-twin-sum-of-a-linked-list/solution.cpp) | 2022-01-08 |
| 2129 | [Capitalize the Title](https://leetcode.com/problems/capitalize-the-title/) | Easy | `String` | [`solution`](./leetcode/2129-capitalize-the-title/solution.cpp) | 2022-01-08 |
| 2126 | [Destroying Asteroids](https://leetcode.com/problems/destroying-asteroids/) | Medium | `Array`, `Greedy`, `Sorting` | [`solution`](./leetcode/2126-destroying-asteroids/solution.cpp) | 2022-01-02 |
| 2125 | [Number of Laser Beams in a Bank](https://leetcode.com/problems/number-of-laser-beams-in-a-bank/) | Medium | `Array`, `Math`, `String` | [`solution`](./leetcode/2125-number-of-laser-beams-in-a-bank/solution.cpp) | 2022-01-02 |
| 2124 | [Check if All A's Appears Before All B's](https://leetcode.com/problems/check-if-all-as-appears-before-all-bs/) | Easy | `String` | [`solution`](./leetcode/2124-check-if-all-as-appears-before-all-bs/solution.cpp) | 2022-01-02 |
| 2087 | [Minimum Cost Homecoming of a Robot in a Grid](https://leetcode.com/problems/minimum-cost-homecoming-of-a-robot-in-a-grid/) | Medium | `Array`, `Greedy` | [`solution`](./leetcode/2087-minimum-cost-homecoming-of-a-robot-in-a-grid/solution.cpp) | 2021-11-27 |
| 2086 | [Minimum Number of Food Buckets to Feed the Hamsters](https://leetcode.com/problems/minimum-number-of-food-buckets-to-feed-the-hamsters/) | Medium | `String`, `Dynamic Programming`, `Greedy` | [`solution`](./leetcode/2086-minimum-number-of-food-buckets-to-feed-the-hamsters/solution.cpp) | 2021-11-27 |
| 2085 | [Count Common Words With One Occurrence](https://leetcode.com/problems/count-common-words-with-one-occurrence/) | Easy | `Array`, `Hash Table`, `String` | [`solution`](./leetcode/2085-count-common-words-with-one-occurrence/solution.cpp) | 2021-11-27 |
| 2080 | [Range Frequency Queries](https://leetcode.com/problems/range-frequency-queries/) | Medium | `Array`, `Hash Table`, `Binary Search` | [`solution`](./leetcode/2080-range-frequency-queries/solution.cpp) | 2021-11-21 |
| 2079 | [Watering Plants](https://leetcode.com/problems/watering-plants/) | Medium | `Array`, `Simulation` | [`solution`](./leetcode/2079-watering-plants/solution.cpp) | 2021-11-21 |
| 2078 | [Two Furthest Houses With Different Colors](https://leetcode.com/problems/two-furthest-houses-with-different-colors/) | Easy | `Array`, `Greedy` | [`solution`](./leetcode/2078-two-furthest-houses-with-different-colors/solution.cpp) | 2021-11-21 |
| 0461 | [Hamming Distance](https://leetcode.com/problems/hamming-distance/) | Easy | `Bit Manipulation` | [`solution`](./leetcode/0461-hamming-distance/solution.cpp) | 2021-11-19 |
| 2076 | [Process Restricted Friend Requests](https://leetcode.com/problems/process-restricted-friend-requests/) | Hard | `Union-Find`, `Graph Theory` | [`solution`](./leetcode/2076-process-restricted-friend-requests/solution.cpp) | 2021-11-14 |
| 2075 | [Decode the Slanted Ciphertext](https://leetcode.com/problems/decode-the-slanted-ciphertext/) | Medium | `String`, `Simulation` | [`solution`](./leetcode/2075-decode-the-slanted-ciphertext/solution.cpp) | 2021-11-14 |
| 2074 | [Reverse Nodes in Even Length Groups](https://leetcode.com/problems/reverse-nodes-in-even-length-groups/) | Medium | `Linked List` | [`solution`](./leetcode/2074-reverse-nodes-in-even-length-groups/solution.cpp) | 2021-11-14 |
| 2073 | [Time Needed to Buy Tickets](https://leetcode.com/problems/time-needed-to-buy-tickets/) | Easy | `Array`, `Queue`, `Simulation` | [`solution`](./leetcode/2073-time-needed-to-buy-tickets/solution.cpp) | 2021-11-14 |
| 2070 | [Most Beautiful Item for Each Query](https://leetcode.com/problems/most-beautiful-item-for-each-query/) | Medium | `Array`, `Binary Search`, `Sorting` | [`solution`](./leetcode/2070-most-beautiful-item-for-each-query/solution.cpp) | 2021-11-13 |
| 2069 | [Walking Robot Simulation II](https://leetcode.com/problems/walking-robot-simulation-ii/) | Medium | `Design`, `Simulation` | [`solution`](./leetcode/2069-walking-robot-simulation-ii/solution.cpp) | 2021-11-13 |
| 2068 | [Check Whether Two Strings are Almost Equivalent](https://leetcode.com/problems/check-whether-two-strings-are-almost-equivalent/) | Easy | `Hash Table`, `String`, `Counting` | [`solution`](./leetcode/2068-check-whether-two-strings-are-almost-equivalent/solution.cpp) | 2021-11-13 |
| 2064 | [Minimized Maximum of Products Distributed to Any Store](https://leetcode.com/problems/minimized-maximum-of-products-distributed-to-any-store/) | Medium | `Array`, `Binary Search`, `Greedy` | [`solution`](./leetcode/2064-minimized-maximum-of-products-distributed-to-any-store/solution.cpp) | 2021-11-11 |
| 2063 | [Vowels of All Substrings](https://leetcode.com/problems/vowels-of-all-substrings/) | Medium | `Math`, `String`, `Dynamic Programming` | [`solution`](./leetcode/2063-vowels-of-all-substrings/solution.cpp) | 2021-11-11 |
| 2062 | [Count Vowel Substrings of a String](https://leetcode.com/problems/count-vowel-substrings-of-a-string/) | Easy | `Hash Table`, `String` | [`solution`](./leetcode/2062-count-vowel-substrings-of-a-string/solution.cpp) | 2021-11-11 |
| 1413 | [Minimum Value to Get Positive Step by Step Sum](https://leetcode.com/problems/minimum-value-to-get-positive-step-by-step-sum/) | Easy | `Array`, `Prefix Sum` | [`solution`](./leetcode/1413-minimum-value-to-get-positive-step-by-step-sum/solution.cpp) | 2021-11-11 |
| 0214 | [Shortest Palindrome](https://leetcode.com/problems/shortest-palindrome/) | Hard | `String`, `Rolling Hash`, `String Matching` | [`solution`](./leetcode/0214-shortest-palindrome/solution.cpp) | 2021-11-11 |
| 1392 | [Longest Happy Prefix](https://leetcode.com/problems/longest-happy-prefix/) | Hard | `String`, `Rolling Hash`, `String Matching` | [`solution`](./leetcode/1392-longest-happy-prefix/solution.cpp) | 2021-11-10 |
| 0686 | [Repeated String Match](https://leetcode.com/problems/repeated-string-match/) | Medium | `String`, `String Matching`, `Z Algorithm` | [`solution`](./leetcode/0686-repeated-string-match/solution.cpp) | 2021-11-10 |
| 0028 | [Find the Index of the First Occurrence in a String](https://leetcode.com/problems/find-the-index-of-the-first-occurrence-in-a-string/) | Easy | `Two Pointers`, `String`, `String Matching` | [`solution`](./leetcode/0028-find-the-index-of-the-first-occurrence-in-a-string/solution.cpp) | 2021-11-10 |
| 1023 | [Camelcase Matching](https://leetcode.com/problems/camelcase-matching/) | Medium | `Array`, `Two Pointers`, `String` | [`solution`](./leetcode/1023-camelcase-matching/solution.cpp) | 2021-11-10 |
| 1157 | [Online Majority Element In Subarray](https://leetcode.com/problems/online-majority-element-in-subarray/) | Hard | `Array`, `Binary Search`, `Design` | [`solution`](./leetcode/1157-online-majority-element-in-subarray/solution.cpp) | 2021-11-09 |
| 1409 | [Queries on a Permutation With Key](https://leetcode.com/problems/queries-on-a-permutation-with-key/) | Medium | `Array`, `Binary Indexed Tree`, `Simulation` | [`solution`](./leetcode/1409-queries-on-a-permutation-with-key/solution.cpp) | 2021-11-09 |
| 1395 | [Count Number of Teams](https://leetcode.com/problems/count-number-of-teams/) | Medium | `Array`, `Dynamic Programming`, `Binary Indexed Tree` | [`solution`](./leetcode/1395-count-number-of-teams/solution.cpp) | 2021-11-08 |
| 0315 | [Count of Smaller Numbers After Self](https://leetcode.com/problems/count-of-smaller-numbers-after-self/) | Hard | `Array`, `Binary Search`, `Divide and Conquer` | [`solution`](./leetcode/0315-count-of-smaller-numbers-after-self/solution.cpp) | 2021-11-08 |
| 0729 | [My Calendar I](https://leetcode.com/problems/my-calendar-i/) | Medium | `Array`, `Binary Search`, `Design` | [`solution`](./leetcode/0729-my-calendar-i/solution.cpp) | 2021-11-07 |
| 0992 | [Subarrays with K Different Integers](https://leetcode.com/problems/subarrays-with-k-different-integers/) | Hard | `Array`, `Hash Table`, `Sliding Window` | [`solution`](./leetcode/0992-subarrays-with-k-different-integers/solution.cpp) | 2021-11-06 |
| 0904 | [Fruit Into Baskets](https://leetcode.com/problems/fruit-into-baskets/) | Medium | `Array`, `Hash Table`, `Sliding Window` | [`solution`](./leetcode/0904-fruit-into-baskets/solution.cpp) | 2021-11-06 |
| 0678 | [Valid Parenthesis String](https://leetcode.com/problems/valid-parenthesis-string/) | Medium | `String`, `Dynamic Programming`, `Stack` | [`solution`](./leetcode/0678-valid-parenthesis-string/solution.cpp) | 2021-11-06 |
| 1004 | [Max Consecutive Ones III](https://leetcode.com/problems/max-consecutive-ones-iii/) | Medium | `Array`, `Binary Search`, `Sliding Window` | [`solution`](./leetcode/1004-max-consecutive-ones-iii/solution.cpp) | 2021-11-06 |
| 0441 | [Arranging Coins](https://leetcode.com/problems/arranging-coins/) | Easy | `Math`, `Binary Search` | [`solution`](./leetcode/0441-arranging-coins/solution.cpp) | 2021-11-05 |
| 0752 | [Open the Lock](https://leetcode.com/problems/open-the-lock/) | Medium | `Array`, `Hash Table`, `String` | [`solution`](./leetcode/0752-open-the-lock/solution.cpp) | 2021-11-04 |
| 0718 | [Maximum Length of Repeated Subarray](https://leetcode.com/problems/maximum-length-of-repeated-subarray/) | Medium | `Array`, `Binary Search`, `Dynamic Programming` | [`solution`](./leetcode/0718-maximum-length-of-repeated-subarray/solution.cpp) | 2021-11-03 |
| 0684 | [Redundant Connection](https://leetcode.com/problems/redundant-connection/) | Medium | `Depth-First Search`, `Breadth-First Search`, `Union-Find` | [`solution`](./leetcode/0684-redundant-connection/solution.cpp) | 2021-11-03 |
| 0638 | [Shopping Offers](https://leetcode.com/problems/shopping-offers/) | Medium | `Array`, `Dynamic Programming`, `Backtracking` | [`solution`](./leetcode/0638-shopping-offers/solution.cpp) | 2021-11-03 |
| 0473 | [Matchsticks to Square](https://leetcode.com/problems/matchsticks-to-square/) | Medium | `Array`, `Dynamic Programming`, `Backtracking` | [`solution`](./leetcode/0473-matchsticks-to-square/solution.cpp) | 2021-11-03 |
| 0677 | [Map Sum Pairs](https://leetcode.com/problems/map-sum-pairs/) | Medium | `Hash Table`, `String`, `Design` | [`solution`](./leetcode/0677-map-sum-pairs/solution.cpp) | 2021-11-02 |
| 0676 | [Implement Magic Dictionary](https://leetcode.com/problems/implement-magic-dictionary/) | Medium | `Hash Table`, `String`, `Depth-First Search` | [`solution`](./leetcode/0676-implement-magic-dictionary/solution.cpp) | 2021-11-02 |
| 0669 | [Trim a Binary Search Tree](https://leetcode.com/problems/trim-a-binary-search-tree/) | Medium | `Tree`, `Depth-First Search`, `Binary Search Tree` | [`solution`](./leetcode/0669-trim-a-binary-search-tree/solution.cpp) | 2021-11-02 |
| 0670 | [Maximum Swap](https://leetcode.com/problems/maximum-swap/) | Medium | `Math`, `Greedy` | [`solution`](./leetcode/0670-maximum-swap/solution.cpp) | 2021-11-02 |
| 0655 | [Print Binary Tree](https://leetcode.com/problems/print-binary-tree/) | Medium | `Tree`, `Depth-First Search`, `Breadth-First Search` | [`solution`](./leetcode/0655-print-binary-tree/solution.cpp) | 2021-11-01 |
| 0515 | [Find Largest Value in Each Tree Row](https://leetcode.com/problems/find-largest-value-in-each-tree-row/) | Medium | `Tree`, `Depth-First Search`, `Breadth-First Search` | [`solution`](./leetcode/0515-find-largest-value-in-each-tree-row/solution.cpp) | 2021-10-31 |
| 0433 | [Minimum Genetic Mutation](https://leetcode.com/problems/minimum-genetic-mutation/) | Medium | `Hash Table`, `String`, `Breadth-First Search` | [`solution`](./leetcode/0433-minimum-genetic-mutation/solution.cpp) | 2021-10-31 |
| 2059 | [Minimum Operations to Convert Number](https://leetcode.com/problems/minimum-operations-to-convert-number/) | Medium | `Array`, `Breadth-First Search` | [`solution`](./leetcode/2059-minimum-operations-to-convert-number/solution.cpp) | 2021-10-31 |
| 2058 | [Find the Minimum and Maximum Number of Nodes Between Critical Points](https://leetcode.com/problems/find-the-minimum-and-maximum-number-of-nodes-between-critical-points/) | Medium | `Linked List` | [`solution`](./leetcode/2058-find-the-minimum-and-maximum-number-of-nodes-between-critical-points/solution.cpp) | 2021-10-31 |
| 2057 | [Smallest Index With Equal Value](https://leetcode.com/problems/smallest-index-with-equal-value/) | Easy | `Array` | [`solution`](./leetcode/2057-smallest-index-with-equal-value/solution.cpp) | 2021-10-31 |
| 2054 | [Two Best Non-Overlapping Events](https://leetcode.com/problems/two-best-non-overlapping-events/) | Medium | `Array`, `Binary Search`, `Dynamic Programming` | [`solution`](./leetcode/2054-two-best-non-overlapping-events/solution.cpp) | 2021-10-30 |
| 2053 | [Kth Distinct String in an Array](https://leetcode.com/problems/kth-distinct-string-in-an-array/) | Easy | `Array`, `Hash Table`, `String` | [`solution`](./leetcode/2053-kth-distinct-string-in-an-array/solution.cpp) | 2021-10-30 |
| 0662 | [Maximum Width of Binary Tree](https://leetcode.com/problems/maximum-width-of-binary-tree/) | Medium | `Tree`, `Depth-First Search`, `Breadth-First Search` | [`solution`](./leetcode/0662-maximum-width-of-binary-tree/solution.cpp) | 2021-10-30 |
| 0658 | [Find K Closest Elements](https://leetcode.com/problems/find-k-closest-elements/) | Medium | `Array`, `Two Pointers`, `Binary Search` | [`solution`](./leetcode/0658-find-k-closest-elements/solution.cpp) | 2021-10-29 |
| 0648 | [Replace Words](https://leetcode.com/problems/replace-words/) | Medium | `Array`, `Hash Table`, `String` | [`solution`](./leetcode/0648-replace-words/solution.cpp) | 2021-10-29 |
| 0641 | [Design Circular Deque](https://leetcode.com/problems/design-circular-deque/) | Medium | `Array`, `Linked List`, `Design` | [`solution`](./leetcode/0641-design-circular-deque/solution.cpp) | 2021-10-29 |
| 0654 | [Maximum Binary Tree](https://leetcode.com/problems/maximum-binary-tree/) | Medium | `Array`, `Divide and Conquer`, `Stack` | [`solution`](./leetcode/0654-maximum-binary-tree/solution.cpp) | 2021-10-28 |
| 0640 | [Solve the Equation](https://leetcode.com/problems/solve-the-equation/) | Medium | `Math`, `String`, `Simulation` | [`solution`](./leetcode/0640-solve-the-equation/solution.cpp) | 2021-10-28 |
| 0316 | [Remove Duplicate Letters](https://leetcode.com/problems/remove-duplicate-letters/) | Medium | `String`, `Stack`, `Greedy` | [`solution`](./leetcode/0316-remove-duplicate-letters/solution.cpp) | 2021-10-28 |
| 0306 | [Additive Number](https://leetcode.com/problems/additive-number/) | Medium | `String`, `Backtracking` | [`solution`](./leetcode/0306-additive-number/solution.cpp) | 2021-10-28 |
| 0166 | [Fraction to Recurring Decimal](https://leetcode.com/problems/fraction-to-recurring-decimal/) | Medium | `Hash Table`, `Math`, `String` | [`solution`](./leetcode/0166-fraction-to-recurring-decimal/solution.cpp) | 2021-10-28 |
| 0646 | [Maximum Length of Pair Chain](https://leetcode.com/problems/maximum-length-of-pair-chain/) | Medium | `Array`, `Dynamic Programming`, `Greedy` | [`solution`](./leetcode/0646-maximum-length-of-pair-chain/solution.cpp) | 2021-10-28 |
| 0275 | [H-Index II](https://leetcode.com/problems/h-index-ii/) | Medium | `Array`, `Binary Search` | [`solution`](./leetcode/0275-h-index-ii/solution.cpp) | 2021-10-27 |
| 0486 | [Predict the Winner](https://leetcode.com/problems/predict-the-winner/) | Medium | `Array`, `Math`, `Dynamic Programming` | [`solution`](./leetcode/0486-predict-the-winner/solution.cpp) | 2021-10-26 |
| 0524 | [Longest Word in Dictionary through Deleting](https://leetcode.com/problems/longest-word-in-dictionary-through-deleting/) | Medium | `Array`, `Two Pointers`, `String` | [`solution`](./leetcode/0524-longest-word-in-dictionary-through-deleting/solution.cpp) | 2021-10-26 |
| 0554 | [Brick Wall](https://leetcode.com/problems/brick-wall/) | Medium | `Array`, `Hash Table` | [`solution`](./leetcode/0554-brick-wall/solution.cpp) | 2021-10-26 |
| 0481 | [Magical String](https://leetcode.com/problems/magical-string/) | Medium | `Two Pointers`, `String` | [`solution`](./leetcode/0481-magical-string/solution.cpp) | 2021-10-26 |
| 0633 | [Sum of Square Numbers](https://leetcode.com/problems/sum-of-square-numbers/) | Medium | `Math`, `Two Pointers`, `Binary Search` | [`solution`](./leetcode/0633-sum-of-square-numbers/solution.cpp) | 2021-10-26 |
| 0538 | [Convert BST to Greater Tree](https://leetcode.com/problems/convert-bst-to-greater-tree/) | Medium | `Tree`, `Depth-First Search`, `Binary Search Tree` | [`solution`](./leetcode/0538-convert-bst-to-greater-tree/solution.cpp) | 2021-10-26 |
| 0556 | [Next Greater Element III](https://leetcode.com/problems/next-greater-element-iii/) | Medium | `Math`, `Two Pointers`, `String` | [`solution`](./leetcode/0556-next-greater-element-iii/solution.cpp) | 2021-10-26 |
| 0611 | [Valid Triangle Number](https://leetcode.com/problems/valid-triangle-number/) | Medium | `Array`, `Two Pointers`, `Binary Search` | [`solution`](./leetcode/0611-valid-triangle-number/solution.cpp) | 2021-10-26 |
| 0593 | [Valid Square](https://leetcode.com/problems/valid-square/) | Medium | `Math`, `Geometry` | [`solution`](./leetcode/0593-valid-square/solution.cpp) | 2021-10-26 |
| 0592 | [Fraction Addition and Subtraction](https://leetcode.com/problems/fraction-addition-and-subtraction/) | Medium | `Math`, `String`, `Simulation` | [`solution`](./leetcode/0592-fraction-addition-and-subtraction/solution.cpp) | 2021-10-25 |
| 0609 | [Find Duplicate File in System](https://leetcode.com/problems/find-duplicate-file-in-system/) | Medium | `Array`, `Hash Table`, `String` | [`solution`](./leetcode/0609-find-duplicate-file-in-system/solution.cpp) | 2021-10-25 |
| 0393 | [UTF-8 Validation](https://leetcode.com/problems/utf-8-validation/) | Medium | `Array`, `Bit Manipulation` | [`solution`](./leetcode/0393-utf-8-validation/solution.cpp) | 2021-10-25 |
| 0526 | [Beautiful Arrangement](https://leetcode.com/problems/beautiful-arrangement/) | Medium | `Array`, `Dynamic Programming`, `Backtracking` | [`solution`](./leetcode/0526-beautiful-arrangement/solution.cpp) | 2021-10-24 |
| 0508 | [Most Frequent Subtree Sum](https://leetcode.com/problems/most-frequent-subtree-sum/) | Medium | `Hash Table`, `Tree`, `Depth-First Search` | [`solution`](./leetcode/0508-most-frequent-subtree-sum/solution.cpp) | 2021-10-24 |
| 2050 | [Parallel Courses III](https://leetcode.com/problems/parallel-courses-iii/) | Hard | `Array`, `Dynamic Programming`, `Graph Theory` | [`solution`](./leetcode/2050-parallel-courses-iii/solution.cpp) | 2021-10-24 |
| 0365 | [Water and Jug Problem](https://leetcode.com/problems/water-and-jug-problem/) | Medium | `Math`, `Depth-First Search`, `Breadth-First Search` | [`solution`](./leetcode/0365-water-and-jug-problem/solution.cpp) | 2021-10-24 |
| 2049 | [Count Nodes With the Highest Score](https://leetcode.com/problems/count-nodes-with-the-highest-score/) | Medium | `Array`, `Tree`, `Depth-First Search` | [`solution`](./leetcode/2049-count-nodes-with-the-highest-score/solution.cpp) | 2021-10-24 |
| 2048 | [Next Greater Numerically Balanced Number](https://leetcode.com/problems/next-greater-numerically-balanced-number/) | Medium | `Hash Table`, `Math`, `Backtracking` | [`solution`](./leetcode/2048-next-greater-numerically-balanced-number/solution.cpp) | 2021-10-24 |
| 2047 | [Number of Valid Words in a Sentence](https://leetcode.com/problems/number-of-valid-words-in-a-sentence/) | Easy | `String` | [`solution`](./leetcode/2047-number-of-valid-words-in-a-sentence/solution.cpp) | 2021-10-24 |
| 0453 | [Minimum Moves to Equal Array Elements](https://leetcode.com/problems/minimum-moves-to-equal-array-elements/) | Medium | `Array`, `Math` | [`solution`](./leetcode/0453-minimum-moves-to-equal-array-elements/solution.cpp) | 2021-10-23 |
| 0396 | [Rotate Function](https://leetcode.com/problems/rotate-function/) | Medium | `Array`, `Math`, `Dynamic Programming` | [`solution`](./leetcode/0396-rotate-function/solution.cpp) | 2021-10-23 |
| 0525 | [Contiguous Array](https://leetcode.com/problems/contiguous-array/) | Medium | `Array`, `Hash Table`, `Prefix Sum` | [`solution`](./leetcode/0525-contiguous-array/solution.cpp) | 2021-10-22 |
| 0539 | [Minimum Time Difference](https://leetcode.com/problems/minimum-time-difference/) | Medium | `Array`, `Math`, `String` | [`solution`](./leetcode/0539-minimum-time-difference/solution.cpp) | 2021-10-22 |
| 0537 | [Complex Number Multiplication](https://leetcode.com/problems/complex-number-multiplication/) | Medium | `Math`, `String`, `Simulation` | [`solution`](./leetcode/0537-complex-number-multiplication/solution.cpp) | 2021-10-22 |
| 0652 | [Find Duplicate Subtrees](https://leetcode.com/problems/find-duplicate-subtrees/) | Medium | `Hash Table`, `Tree`, `Depth-First Search` | [`solution`](./leetcode/0652-find-duplicate-subtrees/solution.cpp) | 2021-10-21 |
| 0449 | [Serialize and Deserialize BST](https://leetcode.com/problems/serialize-and-deserialize-bst/) | Medium | `String`, `Tree`, `Depth-First Search` | [`solution`](./leetcode/0449-serialize-and-deserialize-bst/solution.cpp) | 2021-10-19 |
| 0427 | [Construct Quad Tree](https://leetcode.com/problems/construct-quad-tree/) | Medium | `Array`, `Divide and Conquer`, `Tree` | [`solution`](./leetcode/0427-construct-quad-tree/solution.cpp) | 2021-10-19 |
| 0419 | [Battleships in a Board](https://leetcode.com/problems/battleships-in-a-board/) | Medium | `Array`, `Depth-First Search`, `Matrix` | [`solution`](./leetcode/0419-battleships-in-a-board/solution.cpp) | 2021-10-19 |
| 0390 | [Elimination Game](https://leetcode.com/problems/elimination-game/) | Medium | `Math`, `Recursion` | [`solution`](./leetcode/0390-elimination-game/solution.cpp) | 2021-10-19 |
| 0373 | [Find K Pairs with Smallest Sums](https://leetcode.com/problems/find-k-pairs-with-smallest-sums/) | Medium | `Array`, `Heap (Priority Queue)` | [`solution`](./leetcode/0373-find-k-pairs-with-smallest-sums/solution.cpp) | 2021-10-19 |
| 0421 | [Maximum XOR of Two Numbers in an Array](https://leetcode.com/problems/maximum-xor-of-two-numbers-in-an-array/) | Medium | `Array`, `Hash Table`, `Bit Manipulation` | [`solution`](./leetcode/0421-maximum-xor-of-two-numbers-in-an-array/solution.cpp) | 2021-10-19 |
| 0375 | [Guess Number Higher or Lower II](https://leetcode.com/problems/guess-number-higher-or-lower-ii/) | Medium | `Math`, `Dynamic Programming`, `Minimax` | [`solution`](./leetcode/0375-guess-number-higher-or-lower-ii/solution.cpp) | 2021-10-19 |
| 0368 | [Largest Divisible Subset](https://leetcode.com/problems/largest-divisible-subset/) | Medium | `Array`, `Math`, `Dynamic Programming` | [`solution`](./leetcode/0368-largest-divisible-subset/solution.cpp) | 2021-10-19 |
| 0398 | [Random Pick Index](https://leetcode.com/problems/random-pick-index/) | Medium | `Hash Table`, `Math`, `Reservoir Sampling` | [`solution`](./leetcode/0398-random-pick-index/solution.cpp) | 2021-10-18 |
| 0331 | [Verify Preorder Serialization of a Binary Tree](https://leetcode.com/problems/verify-preorder-serialization-of-a-binary-tree/) | Medium | `String`, `Stack`, `Tree` | [`solution`](./leetcode/0331-verify-preorder-serialization-of-a-binary-tree/solution.cpp) | 2021-10-18 |
| 0355 | [Design Twitter](https://leetcode.com/problems/design-twitter/) | Medium | `Hash Table`, `Linked List`, `Design` | [`solution`](./leetcode/0355-design-twitter/solution.cpp) | 2021-10-18 |
| 0462 | [Minimum Moves to Equal Array Elements II](https://leetcode.com/problems/minimum-moves-to-equal-array-elements-ii/) | Medium | `Array`, `Math`, `Sorting` | [`solution`](./leetcode/0462-minimum-moves-to-equal-array-elements-ii/solution.cpp) | 2021-10-18 |
| 0456 | [132 Pattern](https://leetcode.com/problems/132-pattern/) | Medium | `Array`, `Binary Search`, `Stack` | [`solution`](./leetcode/0456-132-pattern/solution.cpp) | 2021-10-18 |
| 0503 | [Next Greater Element II](https://leetcode.com/problems/next-greater-element-ii/) | Medium | `Array`, `Stack`, `Monotonic Stack` | [`solution`](./leetcode/0503-next-greater-element-ii/solution.cpp) | 2021-10-17 |
| 0443 | [String Compression](https://leetcode.com/problems/string-compression/) | Medium | `Two Pointers`, `String` | [`solution`](./leetcode/0443-string-compression/solution.cpp) | 2021-10-17 |
| 0445 | [Add Two Numbers II](https://leetcode.com/problems/add-two-numbers-ii/) | Medium | `Linked List`, `Math`, `Stack` | [`solution`](./leetcode/0445-add-two-numbers-ii/solution.cpp) | 2021-10-17 |
| 0447 | [Number of Boomerangs](https://leetcode.com/problems/number-of-boomerangs/) | Medium | `Array`, `Hash Table`, `Math` | [`solution`](./leetcode/0447-number-of-boomerangs/solution.cpp) | 2021-10-17 |
| 0477 | [Total Hamming Distance](https://leetcode.com/problems/total-hamming-distance/) | Medium | `Array`, `Math`, `Bit Manipulation` | [`solution`](./leetcode/0477-total-hamming-distance/solution.cpp) | 2021-10-17 |
| 0470 | [Implement Rand10() Using Rand7()](https://leetcode.com/problems/implement-rand10-using-rand7/) | Medium | `Math`, `Rejection Sampling`, `Randomized` | [`solution`](./leetcode/0470-implement-rand10-using-rand7/solution.cpp) | 2021-10-17 |
| 0497 | [Random Point in Non-overlapping Rectangles](https://leetcode.com/problems/random-point-in-non-overlapping-rectangles/) | Medium | `Array`, `Math`, `Binary Search` | [`solution`](./leetcode/0497-random-point-in-non-overlapping-rectangles/solution.cpp) | 2021-10-17 |
| 0491 | [Non-decreasing Subsequences](https://leetcode.com/problems/non-decreasing-subsequences/) | Medium | `Array`, `Hash Table`, `Backtracking` | [`solution`](./leetcode/0491-non-decreasing-subsequences/solution.cpp) | 2021-10-17 |
| 0498 | [Diagonal Traverse](https://leetcode.com/problems/diagonal-traverse/) | Medium | `Array`, `Matrix`, `Simulation` | [`solution`](./leetcode/0498-diagonal-traverse/solution.cpp) | 2021-10-17 |
| 0386 | [Lexicographical Numbers](https://leetcode.com/problems/lexicographical-numbers/) | Medium | `Depth-First Search`, `Trie` | [`solution`](./leetcode/0386-lexicographical-numbers/solution.cpp) | 2021-10-17 |
| 0372 | [Super Pow](https://leetcode.com/problems/super-pow/) | Medium | `Math`, `Divide and Conquer`, `Euler's Totient Function` | [`solution`](./leetcode/0372-super-pow/solution.cpp) | 2021-10-17 |
| 2044 | [Count Number of Maximum Bitwise-OR Subsets](https://leetcode.com/problems/count-number-of-maximum-bitwise-or-subsets/) | Medium | `Array`, `Backtracking`, `Bit Manipulation` | [`solution`](./leetcode/2044-count-number-of-maximum-bitwise-or-subsets/solution.cpp) | 2021-10-17 |
| 2043 | [Simple Bank System](https://leetcode.com/problems/simple-bank-system/) | Medium | `Array`, `Hash Table`, `Design` | [`solution`](./leetcode/2043-simple-bank-system/solution.cpp) | 2021-10-17 |
| 2042 | [Check if Numbers Are Ascending in a Sentence](https://leetcode.com/problems/check-if-numbers-are-ascending-in-a-sentence/) | Easy | `String` | [`solution`](./leetcode/2042-check-if-numbers-are-ascending-in-a-sentence/solution.cpp) | 2021-10-17 |
| 2039 | [The Time When the Network Becomes Idle](https://leetcode.com/problems/the-time-when-the-network-becomes-idle/) | Medium | `Array`, `Breadth-First Search`, `Graph Theory` | [`solution`](./leetcode/2039-the-time-when-the-network-becomes-idle/solution.cpp) | 2021-10-16 |
| 2038 | [Remove Colored Pieces if Both Neighbors are the Same Color](https://leetcode.com/problems/remove-colored-pieces-if-both-neighbors-are-the-same-color/) | Medium | `Math`, `String`, `Greedy` | [`solution`](./leetcode/2038-remove-colored-pieces-if-both-neighbors-are-the-same-color/solution.cpp) | 2021-10-16 |
| 2037 | [Minimum Number of Moves to Seat Everyone](https://leetcode.com/problems/minimum-number-of-moves-to-seat-everyone/) | Easy | `Array`, `Greedy`, `Sorting` | [`solution`](./leetcode/2037-minimum-number-of-moves-to-seat-everyone/solution.cpp) | 2021-10-16 |
| 0220 | [Contains Duplicate III](https://leetcode.com/problems/contains-duplicate-iii/) | Hard | `Array`, `Sliding Window`, `Sorting` | [`solution`](./leetcode/0220-contains-duplicate-iii/solution.cpp) | 2021-10-16 |
| 0196 | [Delete Duplicate Emails](https://leetcode.com/problems/delete-duplicate-emails/) | Easy | `Database` | [`solution`](./leetcode/0196-delete-duplicate-emails/solution.sql) | 2021-10-12 |
| 0620 | [Not Boring Movies](https://leetcode.com/problems/not-boring-movies/) | Easy | `Database` | [`solution`](./leetcode/0620-not-boring-movies/solution.sql) | 2021-10-12 |
| 0183 | [Customers Who Never Order](https://leetcode.com/problems/customers-who-never-order/) | Easy | `Database` | [`solution`](./leetcode/0183-customers-who-never-order/solution.sql) | 2021-10-12 |
| 0596 | [Classes With at Least 5 Students](https://leetcode.com/problems/classes-with-at-least-5-students/) | Easy | `Database` | [`solution`](./leetcode/0596-classes-with-at-least-5-students/solution.sql) | 2021-10-12 |
| 0595 | [Big Countries](https://leetcode.com/problems/big-countries/) | Easy | `Database` | [`solution`](./leetcode/0595-big-countries/solution.sql) | 2021-10-12 |
| 0197 | [Rising Temperature](https://leetcode.com/problems/rising-temperature/) | Easy | `Database` | [`solution`](./leetcode/0197-rising-temperature/solution.sql) | 2021-10-12 |
| 0182 | [Duplicate Emails](https://leetcode.com/problems/duplicate-emails/) | Easy | `Database` | [`solution`](./leetcode/0182-duplicate-emails/solution.sql) | 2021-10-12 |
| 0181 | [Employees Earning More Than Their Managers](https://leetcode.com/problems/employees-earning-more-than-their-managers/) | Easy | `Database` | [`solution`](./leetcode/0181-employees-earning-more-than-their-managers/solution.sql) | 2021-10-12 |
| 0175 | [Combine Two Tables](https://leetcode.com/problems/combine-two-tables/) | Easy | `Database` | [`solution`](./leetcode/0175-combine-two-tables/solution.sql) | 2021-10-12 |
| 0319 | [Bulb Switcher](https://leetcode.com/problems/bulb-switcher/) | Medium | `Math`, `Brainteaser` | [`solution`](./leetcode/0319-bulb-switcher/solution.cpp) | 2021-10-10 |
| 0299 | [Bulls and Cows](https://leetcode.com/problems/bulls-and-cows/) | Medium | `Hash Table`, `String`, `Counting` | [`solution`](./leetcode/0299-bulls-and-cows/solution.cpp) | 2021-10-10 |
| 0357 | [Count Numbers with Unique Digits](https://leetcode.com/problems/count-numbers-with-unique-digits/) | Medium | `Math`, `Dynamic Programming`, `Backtracking` | [`solution`](./leetcode/0357-count-numbers-with-unique-digits/solution.cpp) | 2021-10-10 |
| 2034 | [Stock Price Fluctuation ](https://leetcode.com/problems/stock-price-fluctuation/) | Medium | `Hash Table`, `Design`, `Heap (Priority Queue)` | [`solution`](./leetcode/2034-stock-price-fluctuation/solution.cpp) | 2021-10-10 |
| 2033 | [Minimum Operations to Make a Uni-Value Grid](https://leetcode.com/problems/minimum-operations-to-make-a-uni-value-grid/) | Medium | `Array`, `Math`, `Sorting` | [`solution`](./leetcode/2033-minimum-operations-to-make-a-uni-value-grid/solution.cpp) | 2021-10-10 |
| 2032 | [Two Out of Three](https://leetcode.com/problems/two-out-of-three/) | Easy | `Array`, `Hash Table`, `Bit Manipulation` | [`solution`](./leetcode/2032-two-out-of-three/solution.cpp) | 2021-10-10 |
| 0227 | [Basic Calculator II](https://leetcode.com/problems/basic-calculator-ii/) | Medium | `Math`, `String`, `Stack` | [`solution`](./leetcode/0227-basic-calculator-ii/solution.cpp) | 2021-10-09 |
| 0241 | [Different Ways to Add Parentheses](https://leetcode.com/problems/different-ways-to-add-parentheses/) | Medium | `Math`, `String`, `Dynamic Programming` | [`solution`](./leetcode/0241-different-ways-to-add-parentheses/solution.cpp) | 2021-10-09 |
| 0147 | [Insertion Sort List](https://leetcode.com/problems/insertion-sort-list/) | Medium | `Linked List`, `Sorting` | [`solution`](./leetcode/0147-insertion-sort-list/solution.cpp) | 2021-10-09 |
| 0274 | [H-Index](https://leetcode.com/problems/h-index/) | Medium | `Array`, `Sorting`, `Counting Sort` | [`solution`](./leetcode/0274-h-index/solution.cpp) | 2021-10-08 |
| 0165 | [Compare Version Numbers](https://leetcode.com/problems/compare-version-numbers/) | Medium | `Two Pointers`, `String` | [`solution`](./leetcode/0165-compare-version-numbers/solution.cpp) | 2021-10-08 |
| 0071 | [Simplify Path](https://leetcode.com/problems/simplify-path/) | Medium | `String`, `Stack` | [`solution`](./leetcode/0071-simplify-path/solution.cpp) | 2021-10-08 |
| 0307 | [Range Sum Query - Mutable](https://leetcode.com/problems/range-sum-query-mutable/) | Medium | `Array`, `Divide and Conquer`, `Design` | [`solution`](./leetcode/0307-range-sum-query-mutable/solution.cpp) | 2021-10-08 |
| 0318 | [Maximum Product of Word Lengths](https://leetcode.com/problems/maximum-product-of-word-lengths/) | Medium | `Array`, `String`, `Bit Manipulation` | [`solution`](./leetcode/0318-maximum-product-of-word-lengths/solution.cpp) | 2021-10-08 |
| 0284 | [Peeking Iterator](https://leetcode.com/problems/peeking-iterator/) | Medium | `Array`, `Design`, `Iterator` | [`solution`](./leetcode/0284-peeking-iterator/solution.cpp) | 2021-10-07 |
| 0260 | [Single Number III](https://leetcode.com/problems/single-number-iii/) | Medium | `Array`, `Bit Manipulation` | [`solution`](./leetcode/0260-single-number-iii/solution.cpp) | 2021-10-07 |
| 0222 | [Count Complete Tree Nodes](https://leetcode.com/problems/count-complete-tree-nodes/) | Medium | `Binary Search`, `Bit Manipulation`, `Tree` | [`solution`](./leetcode/0222-count-complete-tree-nodes/solution.cpp) | 2021-10-07 |
| 0223 | [Rectangle Area](https://leetcode.com/problems/rectangle-area/) | Medium | `Math`, `Geometry` | [`solution`](./leetcode/0223-rectangle-area/solution.cpp) | 2021-10-07 |
| 0137 | [Single Number II](https://leetcode.com/problems/single-number-ii/) | Medium | `Array`, `Bit Manipulation` | [`solution`](./leetcode/0137-single-number-ii/solution.cpp) | 2021-10-07 |
| 0109 | [Convert Sorted List to Binary Search Tree](https://leetcode.com/problems/convert-sorted-list-to-binary-search-tree/) | Medium | `Linked List`, `Divide and Conquer`, `Tree` | [`solution`](./leetcode/0109-convert-sorted-list-to-binary-search-tree/solution.cpp) | 2021-10-07 |
| 0129 | [Sum Root to Leaf Numbers](https://leetcode.com/problems/sum-root-to-leaf-numbers/) | Medium | `Tree`, `Depth-First Search`, `Binary Tree` | [`solution`](./leetcode/0129-sum-root-to-leaf-numbers/solution.cpp) | 2021-10-07 |
| 0107 | [Binary Tree Level Order Traversal II](https://leetcode.com/problems/binary-tree-level-order-traversal-ii/) | Medium | `Tree`, `Breadth-First Search`, `Binary Tree` | [`solution`](./leetcode/0107-binary-tree-level-order-traversal-ii/solution.cpp) | 2021-10-07 |
| 0099 | [Recover Binary Search Tree](https://leetcode.com/problems/recover-binary-search-tree/) | Medium | `Tree`, `Depth-First Search`, `Binary Search Tree` | [`solution`](./leetcode/0099-recover-binary-search-tree/solution.cpp) | 2021-10-07 |
| 0177 | [Nth Highest Salary](https://leetcode.com/problems/nth-highest-salary/) | Medium | `Database` | [`solution`](./leetcode/0177-nth-highest-salary/solution.sql) | 2021-10-06 |
| 0176 | [Second Highest Salary](https://leetcode.com/problems/second-highest-salary/) | Medium | `Database` | [`solution`](./leetcode/0176-second-highest-salary/solution.sql) | 2021-10-06 |
| 0093 | [Restore IP Addresses](https://leetcode.com/problems/restore-ip-addresses/) | Medium | `String`, `Backtracking` | [`solution`](./leetcode/0093-restore-ip-addresses/solution.cpp) | 2021-10-06 |
| 0092 | [Reverse Linked List II](https://leetcode.com/problems/reverse-linked-list-ii/) | Medium | `Linked List` | [`solution`](./leetcode/0092-reverse-linked-list-ii/solution.cpp) | 2021-10-06 |
| 0097 | [Interleaving String](https://leetcode.com/problems/interleaving-string/) | Medium | `String`, `Dynamic Programming` | [`solution`](./leetcode/0097-interleaving-string/solution.cpp) | 2021-10-06 |
| 0089 | [Gray Code](https://leetcode.com/problems/gray-code/) | Medium | `Math`, `Backtracking`, `Bit Manipulation` | [`solution`](./leetcode/0089-gray-code/solution.cpp) | 2021-10-06 |
| 0080 | [Remove Duplicates from Sorted Array II](https://leetcode.com/problems/remove-duplicates-from-sorted-array-ii/) | Medium | `Array`, `Two Pointers` | [`solution`](./leetcode/0080-remove-duplicates-from-sorted-array-ii/solution.cpp) | 2021-10-06 |
| 0016 | [3Sum Closest](https://leetcode.com/problems/3sum-closest/) | Medium | `Array`, `Two Pointers`, `Sorting` | [`solution`](./leetcode/0016-3sum-closest/solution.cpp) | 2021-10-06 |
| 0006 | [Zigzag Conversion](https://leetcode.com/problems/zigzag-conversion/) | Medium | `String` | [`solution`](./leetcode/0006-zigzag-conversion/solution.cpp) | 2021-10-06 |
| 0201 | [Bitwise AND of Numbers Range](https://leetcode.com/problems/bitwise-and-of-numbers-range/) | Medium | `Bit Manipulation` | [`solution`](./leetcode/0201-bitwise-and-of-numbers-range/solution.cpp) | 2021-10-04 |
| 0149 | [Max Points on a Line](https://leetcode.com/problems/max-points-on-a-line/) | Hard | `Array`, `Hash Table`, `Math` | [`solution`](./leetcode/0149-max-points-on-a-line/solution.cpp) | 2021-10-04 |
| 0451 | [Sort Characters By Frequency](https://leetcode.com/problems/sort-characters-by-frequency/) | Medium | `Hash Table`, `String`, `Sorting` | [`solution`](./leetcode/0451-sort-characters-by-frequency/solution.cpp) | 2021-10-04 |
| 1419 | [Minimum Number of Frogs Croaking](https://leetcode.com/problems/minimum-number-of-frogs-croaking/) | Medium | `String`, `Counting` | [`solution`](./leetcode/1419-minimum-number-of-frogs-croaking/solution.cpp) | 2021-10-04 |
| 1418 | [Display Table of Food Orders in a Restaurant](https://leetcode.com/problems/display-table-of-food-orders-in-a-restaurant/) | Medium | `Array`, `Hash Table`, `String` | [`solution`](./leetcode/1418-display-table-of-food-orders-in-a-restaurant/solution.cpp) | 2021-10-04 |
| 1417 | [Reformat The String](https://leetcode.com/problems/reformat-the-string/) | Easy | `String` | [`solution`](./leetcode/1417-reformat-the-string/solution.cpp) | 2021-10-04 |
| 0463 | [Island Perimeter](https://leetcode.com/problems/island-perimeter/) | Easy | `Array`, `Depth-First Search`, `Breadth-First Search` | [`solution`](./leetcode/0463-island-perimeter/solution.cpp) | 2021-10-04 |
| 2029 | [Stone Game IX](https://leetcode.com/problems/stone-game-ix/) | Medium | `Array`, `Math`, `Greedy` | [`solution`](./leetcode/2029-stone-game-ix/solution.cpp) | 2021-10-03 |
| 2028 | [Find Missing Observations](https://leetcode.com/problems/find-missing-observations/) | Medium | `Array`, `Math`, `Simulation` | [`solution`](./leetcode/2028-find-missing-observations/solution.cpp) | 2021-10-03 |
| 2027 | [Minimum Moves to Convert String](https://leetcode.com/problems/minimum-moves-to-convert-string/) | Easy | `String`, `Greedy` | [`solution`](./leetcode/2027-minimum-moves-to-convert-string/solution.cpp) | 2021-10-03 |
| 0741 | [Cherry Pickup](https://leetcode.com/problems/cherry-pickup/) | Hard | `Array`, `Dynamic Programming`, `Matrix` | [`solution`](./leetcode/0741-cherry-pickup/solution.cpp) | 2021-10-01 |
| 0583 | [Delete Operation for Two Strings](https://leetcode.com/problems/delete-operation-for-two-strings/) | Medium | `String`, `Dynamic Programming`, `Longest Common Subsequence` | [`solution`](./leetcode/0583-delete-operation-for-two-strings/solution.cpp) | 2021-10-01 |
| 0698 | [Partition to K Equal Sum Subsets](https://leetcode.com/problems/partition-to-k-equal-sum-subsets/) | Medium | `Array`, `Dynamic Programming`, `Backtracking` | [`solution`](./leetcode/0698-partition-to-k-equal-sum-subsets/solution.cpp) | 2021-09-30 |
| 0673 | [Number of Longest Increasing Subsequence](https://leetcode.com/problems/number-of-longest-increasing-subsequence/) | Medium | `Array`, `Dynamic Programming`, `Binary Indexed Tree` | [`solution`](./leetcode/0673-number-of-longest-increasing-subsequence/solution.cpp) | 2021-09-29 |
| 0450 | [Delete Node in a BST](https://leetcode.com/problems/delete-node-in-a-bst/) | Medium | `Tree`, `Binary Search Tree`, `Binary Tree` | [`solution`](./leetcode/0450-delete-node-in-a-bst/solution.cpp) | 2021-09-29 |
| 0725 | [Split Linked List in Parts](https://leetcode.com/problems/split-linked-list-in-parts/) | Medium | `Linked List` | [`solution`](./leetcode/0725-split-linked-list-in-parts/solution.cpp) | 2021-09-29 |
| 0922 | [Sort Array By Parity II](https://leetcode.com/problems/sort-array-by-parity-ii/) | Easy | `Array`, `Two Pointers`, `Sorting` | [`solution`](./leetcode/0922-sort-array-by-parity-ii/solution.cpp) | 2021-09-28 |
| 1249 | [Minimum Remove to Make Valid Parentheses](https://leetcode.com/problems/minimum-remove-to-make-valid-parentheses/) | Medium | `String`, `Stack` | [`solution`](./leetcode/1249-minimum-remove-to-make-valid-parentheses/solution.cpp) | 2021-09-27 |
| 0929 | [Unique Email Addresses](https://leetcode.com/problems/unique-email-addresses/) | Easy | `Array`, `Hash Table`, `String` | [`solution`](./leetcode/0929-unique-email-addresses/solution.cpp) | 2021-09-27 |
| 0782 | [Transform to Chessboard](https://leetcode.com/problems/transform-to-chessboard/) | Hard | `Array`, `Math`, `Bit Manipulation` | [`solution`](./leetcode/0782-transform-to-chessboard/solution.cpp) | 2021-09-26 |
| 2018 | [Check if Word Can Be Placed In Crossword](https://leetcode.com/problems/check-if-word-can-be-placed-in-crossword/) | Medium | `Array`, `Matrix`, `Enumeration` | [`solution`](./leetcode/2018-check-if-word-can-be-placed-in-crossword/solution.cpp) | 2021-09-26 |
| 2017 | [Grid Game](https://leetcode.com/problems/grid-game/) | Medium | `Array`, `Matrix`, `Prefix Sum` | [`solution`](./leetcode/2017-grid-game/solution.cpp) | 2021-09-26 |
| 2016 | [Maximum Difference Between Increasing Elements](https://leetcode.com/problems/maximum-difference-between-increasing-elements/) | Easy | `Array` | [`solution`](./leetcode/2016-maximum-difference-between-increasing-elements/solution.cpp) | 2021-09-26 |
| 0707 | [Design Linked List](https://leetcode.com/problems/design-linked-list/) | Medium | `Linked List`, `Design` | [`solution`](./leetcode/0707-design-linked-list/solution.cpp) | 2021-09-25 |
| 0024 | [Swap Nodes in Pairs](https://leetcode.com/problems/swap-nodes-in-pairs/) | Medium | `Linked List`, `Recursion` | [`solution`](./leetcode/0024-swap-nodes-in-pairs/solution.cpp) | 2021-09-25 |
| 1293 | [Shortest Path in a Grid with Obstacles Elimination](https://leetcode.com/problems/shortest-path-in-a-grid-with-obstacles-elimination/) | Hard | `Array`, `Breadth-First Search`, `Matrix` | [`solution`](./leetcode/1293-shortest-path-in-a-grid-with-obstacles-elimination/solution.cpp) | 2021-09-25 |
| 0047 | [Permutations II](https://leetcode.com/problems/permutations-ii/) | Medium | `Array`, `Backtracking`, `Sorting` | [`solution`](./leetcode/0047-permutations-ii/solution.cpp) | 2021-09-23 |
| 1328 | [Break a Palindrome](https://leetcode.com/problems/break-a-palindrome/) | Medium | `String`, `Greedy` | [`solution`](./leetcode/1328-break-a-palindrome/solution.cpp) | 2021-09-23 |
| 0787 | [Cheapest Flights Within K Stops](https://leetcode.com/problems/cheapest-flights-within-k-stops/) | Medium | `Dynamic Programming`, `Depth-First Search`, `Breadth-First Search` | [`solution`](./leetcode/0787-cheapest-flights-within-k-stops/solution.cpp) | 2021-09-23 |
| 1239 | [Maximum Length of a Concatenated String with Unique Characters](https://leetcode.com/problems/maximum-length-of-a-concatenated-string-with-unique-characters/) | Medium | `Array`, `String`, `Backtracking` | [`solution`](./leetcode/1239-maximum-length-of-a-concatenated-string-with-unique-characters/solution.cpp) | 2021-09-22 |
| 0332 | [Reconstruct Itinerary](https://leetcode.com/problems/reconstruct-itinerary/) | Hard | `Array`, `String`, `Depth-First Search` | [`solution`](./leetcode/0332-reconstruct-itinerary/solution.cpp) | 2021-09-22 |
| 1334 | [Find the City With the Smallest Number of Neighbors at a Threshold Distance](https://leetcode.com/problems/find-the-city-with-the-smallest-number-of-neighbors-at-a-threshold-distance/) | Medium | `Dynamic Programming`, `Graph Theory`, `Shortest Path` | [`solution`](./leetcode/1334-find-the-city-with-the-smallest-number-of-neighbors-at-a-threshold-distance/solution.cpp) | 2021-09-21 |
| 0743 | [Network Delay Time](https://leetcode.com/problems/network-delay-time/) | Medium | `Depth-First Search`, `Breadth-First Search`, `Graph Theory` | [`solution`](./leetcode/0743-network-delay-time/solution.cpp) | 2021-09-21 |
| 2009 | [Minimum Number of Operations to Make Array Continuous](https://leetcode.com/problems/minimum-number-of-operations-to-make-array-continuous/) | Hard | `Array`, `Hash Table`, `Binary Search` | [`solution`](./leetcode/2009-minimum-number-of-operations-to-make-array-continuous/solution.cpp) | 2021-09-21 |
| 2008 | [Maximum Earnings From Taxi](https://leetcode.com/problems/maximum-earnings-from-taxi/) | Medium | `Array`, `Hash Table`, `Binary Search` | [`solution`](./leetcode/2008-maximum-earnings-from-taxi/solution.cpp) | 2021-09-21 |
| 2007 | [Find Original Array From Doubled Array](https://leetcode.com/problems/find-original-array-from-doubled-array/) | Medium | `Array`, `Hash Table`, `Greedy` | [`solution`](./leetcode/2007-find-original-array-from-doubled-array/solution.cpp) | 2021-09-21 |
| 2006 | [Count Number of Pairs With Absolute Difference K](https://leetcode.com/problems/count-number-of-pairs-with-absolute-difference-k/) | Easy | `Array`, `Hash Table`, `Counting` | [`solution`](./leetcode/2006-count-number-of-pairs-with-absolute-difference-k/solution.cpp) | 2021-09-21 |
| 0797 | [All Paths From Source to Target](https://leetcode.com/problems/all-paths-from-source-to-target/) | Medium | `Backtracking`, `Depth-First Search`, `Breadth-First Search` | [`solution`](./leetcode/0797-all-paths-from-source-to-target/solution.cpp) | 2021-09-21 |
| 0043 | [Multiply Strings](https://leetcode.com/problems/multiply-strings/) | Medium | `Math`, `String`, `Simulation` | [`solution`](./leetcode/0043-multiply-strings/solution.cpp) | 2021-09-21 |
| 1091 | [Shortest Path in Binary Matrix](https://leetcode.com/problems/shortest-path-in-binary-matrix/) | Medium | `Array`, `Breadth-First Search`, `Matrix` | [`solution`](./leetcode/1091-shortest-path-in-binary-matrix/solution.cpp) | 2021-09-21 |
| 1994 | [The Number of Good Subsets](https://leetcode.com/problems/the-number-of-good-subsets/) | Hard | `Array`, `Hash Table`, `Math` | [`solution`](./leetcode/1994-the-number-of-good-subsets/solution.cpp) | 2021-09-20 |
| 0290 | [Word Pattern](https://leetcode.com/problems/word-pattern/) | Easy | `Hash Table`, `String` | [`solution`](./leetcode/0290-word-pattern/solution.cpp) | 2021-09-20 |
| 0343 | [Integer Break](https://leetcode.com/problems/integer-break/) | Medium | `Math`, `Dynamic Programming` | [`solution`](./leetcode/0343-integer-break/solution.cpp) | 2021-09-20 |
| 1275 | [Find Winner on a Tic Tac Toe Game](https://leetcode.com/problems/find-winner-on-a-tic-tac-toe-game/) | Easy | `Array`, `Hash Table`, `Matrix` | [`solution`](./leetcode/1275-find-winner-on-a-tic-tac-toe-game/solution.cpp) | 2021-09-20 |
| 0403 | [Frog Jump](https://leetcode.com/problems/frog-jump/) | Hard | `Array`, `Dynamic Programming` | [`solution`](./leetcode/0403-frog-jump/solution.cpp) | 2021-09-19 |
| 0547 | [Number of Provinces](https://leetcode.com/problems/number-of-provinces/) | Medium | `Depth-First Search`, `Breadth-First Search`, `Union-Find` | [`solution`](./leetcode/0547-number-of-provinces/solution.cpp) | 2021-09-19 |
| 0409 | [Longest Palindrome](https://leetcode.com/problems/longest-palindrome/) | Easy | `Hash Table`, `String`, `Greedy` | [`solution`](./leetcode/0409-longest-palindrome/solution.cpp) | 2021-09-19 |
| 0115 | [Distinct Subsequences](https://leetcode.com/problems/distinct-subsequences/) | Hard | `String`, `Dynamic Programming` | [`solution`](./leetcode/0115-distinct-subsequences/solution.cpp) | 2021-09-19 |
| 2013 | [Detect Squares](https://leetcode.com/problems/detect-squares/) | Medium | `Array`, `Hash Table`, `Design` | [`solution`](./leetcode/2013-detect-squares/solution.cpp) | 2021-09-19 |
| 2012 | [Sum of Beauty in the Array](https://leetcode.com/problems/sum-of-beauty-in-the-array/) | Medium | `Array` | [`solution`](./leetcode/2012-sum-of-beauty-in-the-array/solution.cpp) | 2021-09-19 |
| 2011 | [Final Value of Variable After Performing Operations](https://leetcode.com/problems/final-value-of-variable-after-performing-operations/) | Easy | `Array`, `String`, `Simulation` | [`solution`](./leetcode/2011-final-value-of-variable-after-performing-operations/solution.cpp) | 2021-09-19 |
| 0282 | [Expression Add Operators](https://leetcode.com/problems/expression-add-operators/) | Hard | `Math`, `String`, `Backtracking` | [`solution`](./leetcode/0282-expression-add-operators/solution.cpp) | 2021-09-18 |
| 0209 | [Minimum Size Subarray Sum](https://leetcode.com/problems/minimum-size-subarray-sum/) | Medium | `Array`, `Binary Search`, `Sliding Window` | [`solution`](./leetcode/0209-minimum-size-subarray-sum/solution.cpp) | 2021-09-18 |
| 0713 | [Subarray Product Less Than K](https://leetcode.com/problems/subarray-product-less-than-k/) | Medium | `Array`, `Binary Search`, `Sliding Window` | [`solution`](./leetcode/0713-subarray-product-less-than-k/solution.cpp) | 2021-09-18 |
| 0082 | [Remove Duplicates from Sorted List II](https://leetcode.com/problems/remove-duplicates-from-sorted-list-ii/) | Medium | `Linked List`, `Two Pointers` | [`solution`](./leetcode/0082-remove-duplicates-from-sorted-list-ii/solution.cpp) | 2021-09-17 |
| 0986 | [Interval List Intersections](https://leetcode.com/problems/interval-list-intersections/) | Medium | `Array`, `Two Pointers`, `Sweep Line` | [`solution`](./leetcode/0986-interval-list-intersections/solution.cpp) | 2021-09-17 |
| 0844 | [Backspace String Compare](https://leetcode.com/problems/backspace-string-compare/) | Easy | `Two Pointers`, `String`, `Stack` | [`solution`](./leetcode/0844-backspace-string-compare/solution.cpp) | 2021-09-17 |
| 0059 | [Spiral Matrix II](https://leetcode.com/problems/spiral-matrix-ii/) | Medium | `Array`, `Matrix`, `Simulation` | [`solution`](./leetcode/0059-spiral-matrix-ii/solution.cpp) | 2021-09-16 |
| 0968 | [Binary Tree Cameras](https://leetcode.com/problems/binary-tree-cameras/) | Hard | `Dynamic Programming`, `Tree`, `Depth-First Search` | [`solution`](./leetcode/0968-binary-tree-cameras/solution.cpp) | 2021-09-16 |
| 0218 | [The Skyline Problem](https://leetcode.com/problems/the-skyline-problem/) | Hard | `Array`, `Divide and Conquer`, `Binary Indexed Tree` | [`solution`](./leetcode/0218-the-skyline-problem/solution.cpp) | 2021-09-16 |
| 1631 | [Path With Minimum Effort](https://leetcode.com/problems/path-with-minimum-effort/) | Medium | `Array`, `Binary Search`, `Depth-First Search` | [`solution`](./leetcode/1631-path-with-minimum-effort/solution.cpp) | 2021-09-15 |
| 0706 | [Design HashMap](https://leetcode.com/problems/design-hashmap/) | Easy | `Array`, `Hash Table`, `Linked List` | [`solution`](./leetcode/0706-design-hashmap/solution.cpp) | 2021-09-15 |
| 0978 | [Longest Turbulent Subarray](https://leetcode.com/problems/longest-turbulent-subarray/) | Medium | `Array`, `Dynamic Programming`, `Sliding Window` | [`solution`](./leetcode/0978-longest-turbulent-subarray/solution.cpp) | 2021-09-15 |
| 0229 | [Majority Element II](https://leetcode.com/problems/majority-element-ii/) | Medium | `Array`, `Hash Table`, `Sorting` | [`solution`](./leetcode/0229-majority-element-ii/solution.cpp) | 2021-09-14 |
| 0917 | [Reverse Only Letters](https://leetcode.com/problems/reverse-only-letters/) | Easy | `Two Pointers`, `String` | [`solution`](./leetcode/0917-reverse-only-letters/solution.cpp) | 2021-09-14 |
| 1314 | [Matrix Block Sum](https://leetcode.com/problems/matrix-block-sum/) | Medium | `Array`, `Matrix`, `Prefix Sum` | [`solution`](./leetcode/1314-matrix-block-sum/solution.cpp) | 2021-09-13 |
| 0304 | [Range Sum Query 2D - Immutable](https://leetcode.com/problems/range-sum-query-2d-immutable/) | Medium | `Array`, `Design`, `Matrix` | [`solution`](./leetcode/0304-range-sum-query-2d-immutable/solution.cpp) | 2021-09-13 |
| 1189 | [Maximum Number of Balloons](https://leetcode.com/problems/maximum-number-of-balloons/) | Easy | `Hash Table`, `String`, `Counting` | [`solution`](./leetcode/1189-maximum-number-of-balloons/solution.cpp) | 2021-09-13 |
| 0685 | [Redundant Connection II](https://leetcode.com/problems/redundant-connection-ii/) | Hard | `Depth-First Search`, `Breadth-First Search`, `Union-Find` | [`solution`](./leetcode/0685-redundant-connection-ii/solution.cpp) | 2021-09-13 |
| 0882 | [Reachable Nodes In Subdivided Graph](https://leetcode.com/problems/reachable-nodes-in-subdivided-graph/) | Hard | `Graph Theory`, `Heap (Priority Queue)`, `Shortest Path` | [`solution`](./leetcode/0882-reachable-nodes-in-subdivided-graph/solution.cpp) | 2021-09-12 |
| 2003 | [Smallest Missing Genetic Value in Each Subtree](https://leetcode.com/problems/smallest-missing-genetic-value-in-each-subtree/) | Hard | `Array`, `Dynamic Programming`, `Tree` | [`solution`](./leetcode/2003-smallest-missing-genetic-value-in-each-subtree/solution.cpp) | 2021-09-12 |
| 2002 | [Maximum Product of the Length of Two Palindromic Subsequences](https://leetcode.com/problems/maximum-product-of-the-length-of-two-palindromic-subsequences/) | Medium | `String`, `Dynamic Programming`, `Backtracking` | [`solution`](./leetcode/2002-maximum-product-of-the-length-of-two-palindromic-subsequences/solution.cpp) | 2021-09-12 |
| 2001 | [Number of Pairs of Interchangeable Rectangles](https://leetcode.com/problems/number-of-pairs-of-interchangeable-rectangles/) | Medium | `Array`, `Hash Table`, `Math` | [`solution`](./leetcode/2001-number-of-pairs-of-interchangeable-rectangles/solution.cpp) | 2021-09-12 |
| 2000 | [Reverse Prefix of Word](https://leetcode.com/problems/reverse-prefix-of-word/) | Easy | `Two Pointers`, `String`, `Stack` | [`solution`](./leetcode/2000-reverse-prefix-of-word/solution.cpp) | 2021-09-12 |
| 0112 | [Path Sum](https://leetcode.com/problems/path-sum/) | Easy | `Tree`, `Depth-First Search`, `Breadth-First Search` | [`solution`](./leetcode/0112-path-sum/solution.cpp) | 2021-09-11 |
| 0119 | [Pascal's Triangle II](https://leetcode.com/problems/pascals-triangle-ii/) | Easy | `Array`, `Dynamic Programming` | [`solution`](./leetcode/0119-pascals-triangle-ii/solution.cpp) | 2021-09-11 |
| 0224 | [Basic Calculator](https://leetcode.com/problems/basic-calculator/) | Hard | `Math`, `String`, `Stack` | [`solution`](./leetcode/0224-basic-calculator/solution.cpp) | 2021-09-11 |
| 0446 | [Arithmetic Slices II - Subsequence](https://leetcode.com/problems/arithmetic-slices-ii-subsequence/) | Hard | `Array`, `Dynamic Programming` | [`solution`](./leetcode/0446-arithmetic-slices-ii-subsequence/solution.cpp) | 2021-09-10 |
| 0145 | [Binary Tree Postorder Traversal](https://leetcode.com/problems/binary-tree-postorder-traversal/) | Easy | `Stack`, `Tree`, `Depth-First Search` | [`solution`](./leetcode/0145-binary-tree-postorder-traversal/solution.cpp) | 2021-09-10 |
| 0077 | [Combinations](https://leetcode.com/problems/combinations/) | Medium | `Backtracking` | [`solution`](./leetcode/0077-combinations/solution.cpp) | 2021-09-10 |
| 1201 | [Ugly Number III](https://leetcode.com/problems/ugly-number-iii/) | Medium | `Math`, `Binary Search`, `Combinatorics` | [`solution`](./leetcode/1201-ugly-number-iii/solution.cpp) | 2021-09-10 |
| 0264 | [Ugly Number II](https://leetcode.com/problems/ugly-number-ii/) | Medium | `Hash Table`, `Math`, `Dynamic Programming` | [`solution`](./leetcode/0264-ugly-number-ii/solution.cpp) | 2021-09-10 |
| 0413 | [Arithmetic Slices](https://leetcode.com/problems/arithmetic-slices/) | Medium | `Array`, `Dynamic Programming`, `Sliding Window` | [`solution`](./leetcode/0413-arithmetic-slices/solution.cpp) | 2021-09-10 |
| 0764 | [Largest Plus Sign](https://leetcode.com/problems/largest-plus-sign/) | Medium | `Array`, `Dynamic Programming` | [`solution`](./leetcode/0764-largest-plus-sign/solution.cpp) | 2021-09-09 |
| 0232 | [Implement Queue using Stacks](https://leetcode.com/problems/implement-queue-using-stacks/) | Easy | `Stack`, `Design`, `Queue` | [`solution`](./leetcode/0232-implement-queue-using-stacks/solution.cpp) | 2021-09-08 |
| 0848 | [Shifting Letters](https://leetcode.com/problems/shifting-letters/) | Medium | `Array`, `String`, `Prefix Sum` | [`solution`](./leetcode/0848-shifting-letters/solution.cpp) | 2021-09-08 |
| 0074 | [Search a 2D Matrix](https://leetcode.com/problems/search-a-2d-matrix/) | Medium | `Array`, `Binary Search`, `Matrix` | [`solution`](./leetcode/0074-search-a-2d-matrix/solution.cpp) | 2021-09-07 |
| 0083 | [Remove Duplicates from Sorted List](https://leetcode.com/problems/remove-duplicates-from-sorted-list/) | Easy | `Linked List` | [`solution`](./leetcode/0083-remove-duplicates-from-sorted-list/solution.cpp) | 2021-09-07 |
| 0695 | [Max Area of Island](https://leetcode.com/problems/max-area-of-island/) | Medium | `Array`, `Depth-First Search`, `Breadth-First Search` | [`solution`](./leetcode/0695-max-area-of-island/solution.cpp) | 2021-09-06 |
| 0567 | [Permutation in String](https://leetcode.com/problems/permutation-in-string/) | Medium | `Hash Table`, `Two Pointers`, `String` | [`solution`](./leetcode/0567-permutation-in-string/solution.cpp) | 2021-09-06 |
| 0203 | [Remove Linked List Elements](https://leetcode.com/problems/remove-linked-list-elements/) | Easy | `Linked List`, `Recursion` | [`solution`](./leetcode/0203-remove-linked-list-elements/solution.cpp) | 2021-09-06 |
| 1014 | [Best Sightseeing Pair](https://leetcode.com/problems/best-sightseeing-pair/) | Medium | `Array`, `Dynamic Programming` | [`solution`](./leetcode/1014-best-sightseeing-pair/solution.cpp) | 2021-09-06 |
| 0918 | [Maximum Sum Circular Subarray](https://leetcode.com/problems/maximum-sum-circular-subarray/) | Medium | `Array`, `Divide and Conquer`, `Dynamic Programming` | [`solution`](./leetcode/0918-maximum-sum-circular-subarray/solution.cpp) | 2021-09-06 |
| 0899 | [Orderly Queue](https://leetcode.com/problems/orderly-queue/) | Hard | `Math`, `String`, `Sorting` | [`solution`](./leetcode/0899-orderly-queue/solution.cpp) | 2021-09-05 |
| 0834 | [Sum of Distances in Tree](https://leetcode.com/problems/sum-of-distances-in-tree/) | Hard | `Dynamic Programming`, `Tree`, `Depth-First Search` | [`solution`](./leetcode/0834-sum-of-distances-in-tree/solution.cpp) | 2021-09-05 |
| 1996 | [The Number of Weak Characters in the Game](https://leetcode.com/problems/the-number-of-weak-characters-in-the-game/) | Medium | `Array`, `Stack`, `Greedy` | [`solution`](./leetcode/1996-the-number-of-weak-characters-in-the-game/solution.cpp) | 2021-09-05 |
| 1995 | [Count Special Quadruplets](https://leetcode.com/problems/count-special-quadruplets/) | Easy | `Array`, `Hash Table`, `Enumeration` | [`solution`](./leetcode/1995-count-special-quadruplets/solution.cpp) | 2021-09-05 |
| 1993 | [Operations on Tree](https://leetcode.com/problems/operations-on-tree/) | Medium | `Array`, `Hash Table`, `Tree` | [`solution`](./leetcode/1993-operations-on-tree/solution.cpp) | 2021-09-04 |
| 1992 | [Find All Groups of Farmland](https://leetcode.com/problems/find-all-groups-of-farmland/) | Medium | `Array`, `Depth-First Search`, `Breadth-First Search` | [`solution`](./leetcode/1992-find-all-groups-of-farmland/solution.cpp) | 2021-09-04 |
| 1991 | [Find the Middle Index in Array](https://leetcode.com/problems/find-the-middle-index-in-array/) | Easy | `Array`, `Prefix Sum` | [`solution`](./leetcode/1991-find-the-middle-index-in-array/solution.cpp) | 2021-09-04 |
| 0566 | [Reshape the Matrix](https://leetcode.com/problems/reshape-the-matrix/) | Easy | `Array`, `Matrix`, `Simulation` | [`solution`](./leetcode/0566-reshape-the-matrix/solution.cpp) | 2021-09-04 |
| 0557 | [Reverse Words in a String III](https://leetcode.com/problems/reverse-words-in-a-string-iii/) | Easy | `Two Pointers`, `String` | [`solution`](./leetcode/0557-reverse-words-in-a-string-iii/solution.py) | 2021-09-04 |
| 0587 | [Erect the Fence](https://leetcode.com/problems/erect-the-fence/) | Hard | `Array`, `Math`, `Geometry` | [`solution`](./leetcode/0587-erect-the-fence/solution.cpp) | 2021-09-04 |
| 0167 | [Two Sum II - Input Array Is Sorted](https://leetcode.com/problems/two-sum-ii-input-array-is-sorted/) | Medium | `Array`, `Two Pointers`, `Binary Search` | [`solution`](./leetcode/0167-two-sum-ii-input-array-is-sorted/solution.cpp) | 2021-09-03 |
| 0740 | [Delete and Earn](https://leetcode.com/problems/delete-and-earn/) | Medium | `Array`, `Hash Table`, `Dynamic Programming` | [`solution`](./leetcode/0740-delete-and-earn/solution.cpp) | 2021-09-02 |
| 0095 | [Unique Binary Search Trees II](https://leetcode.com/problems/unique-binary-search-trees-ii/) | Medium | `Dynamic Programming`, `Backtracking`, `Tree` | [`solution`](./leetcode/0095-unique-binary-search-trees-ii/solution.cpp) | 2021-09-02 |
| 0977 | [Squares of a Sorted Array](https://leetcode.com/problems/squares-of-a-sorted-array/) | Easy | `Array`, `Two Pointers`, `Sorting` | [`solution`](./leetcode/0977-squares-of-a-sorted-array/solution.cpp) | 2021-09-01 |
| 0565 | [Array Nesting](https://leetcode.com/problems/array-nesting/) | Medium | `Array`, `Depth-First Search` | [`solution`](./leetcode/0565-array-nesting/solution.cpp) | 2021-09-01 |
| 1137 | [N-th Tribonacci Number](https://leetcode.com/problems/n-th-tribonacci-number/) | Easy | `Math`, `Dynamic Programming`, `Memoization` | [`solution`](./leetcode/1137-n-th-tribonacci-number/solution.cpp) | 2021-08-31 |
| 0035 | [Search Insert Position](https://leetcode.com/problems/search-insert-position/) | Easy | `Array`, `Binary Search` | [`solution`](./leetcode/0035-search-insert-position/solution.cpp) | 2021-08-31 |
| 0704 | [Binary Search](https://leetcode.com/problems/binary-search/) | Easy | `Array`, `Binary Search` | [`solution`](./leetcode/0704-binary-search/solution.cpp) | 2021-08-31 |
| 1981 | [Minimize the Difference Between Target and Chosen Elements](https://leetcode.com/problems/minimize-the-difference-between-target-and-chosen-elements/) | Medium | `Array`, `Dynamic Programming`, `Matrix` | [`solution`](./leetcode/1981-minimize-the-difference-between-target-and-chosen-elements/solution.cpp) | 2021-08-22 |
| 1980 | [Find Unique Binary String](https://leetcode.com/problems/find-unique-binary-string/) | Medium | `Array`, `Hash Table`, `String` | [`solution`](./leetcode/1980-find-unique-binary-string/solution.cpp) | 2021-08-22 |
| 1979 | [Find Greatest Common Divisor of Array](https://leetcode.com/problems/find-greatest-common-divisor-of-array/) | Easy | `Array`, `Math`, `Number Theory` | [`solution`](./leetcode/1979-find-greatest-common-divisor-of-array/solution.cpp) | 2021-08-22 |
| 1976 | [Number of Ways to Arrive at Destination](https://leetcode.com/problems/number-of-ways-to-arrive-at-destination/) | Medium | `Dynamic Programming`, `Graph Theory`, `Topological Sort` | [`solution`](./leetcode/1976-number-of-ways-to-arrive-at-destination/solution.cpp) | 2021-08-21 |
| 1975 | [Maximum Matrix Sum](https://leetcode.com/problems/maximum-matrix-sum/) | Medium | `Array`, `Greedy`, `Matrix` | [`solution`](./leetcode/1975-maximum-matrix-sum/solution.cpp) | 2021-08-21 |
| 1974 | [Minimum Time to Type Word Using Special Typewriter](https://leetcode.com/problems/minimum-time-to-type-word-using-special-typewriter/) | Easy | `String`, `Greedy` | [`solution`](./leetcode/1974-minimum-time-to-type-word-using-special-typewriter/solution.cpp) | 2021-08-21 |
| 1448 | [Count Good Nodes in Binary Tree](https://leetcode.com/problems/count-good-nodes-in-binary-tree/) | Medium | `Tree`, `Depth-First Search`, `Breadth-First Search` | [`solution`](./leetcode/1448-count-good-nodes-in-binary-tree/solution.cpp) | 2021-08-19 |
| 1339 | [Maximum Product of Splitted Binary Tree](https://leetcode.com/problems/maximum-product-of-splitted-binary-tree/) | Medium | `Tree`, `Depth-First Search`, `Binary Tree` | [`solution`](./leetcode/1339-maximum-product-of-splitted-binary-tree/solution.cpp) | 2021-08-19 |
| 0679 | [24 Game](https://leetcode.com/problems/24-game/) | Hard | `Array`, `Math`, `Backtracking` | [`solution`](./leetcode/0679-24-game/solution.cpp) | 2021-08-18 |
| 0546 | [Remove Boxes](https://leetcode.com/problems/remove-boxes/) | Hard | `Array`, `Dynamic Programming`, `Memoization` | [`solution`](./leetcode/0546-remove-boxes/solution.cpp) | 2021-08-15 |
| 1970 | [Last Day Where You Can Still Cross](https://leetcode.com/problems/last-day-where-you-can-still-cross/) | Hard | `Array`, `Binary Search`, `Depth-First Search` | [`solution`](./leetcode/1970-last-day-where-you-can-still-cross/solution.cpp) | 2021-08-15 |
| 1969 | [Minimum Non-Zero Product of the Array Elements](https://leetcode.com/problems/minimum-non-zero-product-of-the-array-elements/) | Medium | `Math`, `Greedy`, `Recursion` | [`solution`](./leetcode/1969-minimum-non-zero-product-of-the-array-elements/solution.cpp) | 2021-08-15 |
| 1968 | [Array With Elements Not Equal to Average of Neighbors](https://leetcode.com/problems/array-with-elements-not-equal-to-average-of-neighbors/) | Medium | `Array`, `Greedy`, `Sorting` | [`solution`](./leetcode/1968-array-with-elements-not-equal-to-average-of-neighbors/solution.cpp) | 2021-08-15 |
| 1967 | [Number of Strings That Appear as Substrings in Word](https://leetcode.com/problems/number-of-strings-that-appear-as-substrings-in-word/) | Easy | `Array`, `String` | [`solution`](./leetcode/1967-number-of-strings-that-appear-as-substrings-in-word/solution.cpp) | 2021-08-15 |
| 0187 | [Repeated DNA Sequences](https://leetcode.com/problems/repeated-dna-sequences/) | Medium | `Hash Table`, `String`, `Bit Manipulation` | [`solution`](./leetcode/0187-repeated-dna-sequences/solution.cpp) | 2021-08-11 |
| 0954 | [Array of Doubled Pairs](https://leetcode.com/problems/array-of-doubled-pairs/) | Medium | `Array`, `Hash Table`, `Greedy` | [`solution`](./leetcode/0954-array-of-doubled-pairs/solution.cpp) | 2021-08-11 |
| 0219 | [Contains Duplicate II](https://leetcode.com/problems/contains-duplicate-ii/) | Easy | `Array`, `Hash Table`, `Sliding Window` | [`solution`](./leetcode/0219-contains-duplicate-ii/solution.cpp) | 2021-08-10 |
| 0643 | [Maximum Average Subarray I](https://leetcode.com/problems/maximum-average-subarray-i/) | Easy | `Array`, `Sliding Window` | [`solution`](./leetcode/0643-maximum-average-subarray-i/solution.cpp) | 2021-08-10 |
| 0926 | [Flip String to Monotone Increasing](https://leetcode.com/problems/flip-string-to-monotone-increasing/) | Medium | `String`, `Dynamic Programming` | [`solution`](./leetcode/0926-flip-string-to-monotone-increasing/solution.cpp) | 2021-08-10 |
| 0132 | [Palindrome Partitioning II](https://leetcode.com/problems/palindrome-partitioning-ii/) | Hard | `String`, `Dynamic Programming` | [`solution`](./leetcode/0132-palindrome-partitioning-ii/solution.cpp) | 2021-08-09 |
| 0415 | [Add Strings](https://leetcode.com/problems/add-strings/) | Easy | `Math`, `String`, `Simulation` | [`solution`](./leetcode/0415-add-strings/solution.cpp) | 2021-08-09 |
| 1964 | [Find the Longest Valid Obstacle Course at Each Position](https://leetcode.com/problems/find-the-longest-valid-obstacle-course-at-each-position/) | Hard | `Array`, `Binary Search`, `Binary Indexed Tree` | [`solution`](./leetcode/1964-find-the-longest-valid-obstacle-course-at-each-position/solution.cpp) | 2021-08-08 |
| 1963 | [Minimum Number of Swaps to Make the String Balanced](https://leetcode.com/problems/minimum-number-of-swaps-to-make-the-string-balanced/) | Medium | `Two Pointers`, `String`, `Stack` | [`solution`](./leetcode/1963-minimum-number-of-swaps-to-make-the-string-balanced/solution.cpp) | 2021-08-08 |
| 1962 | [Remove Stones to Minimize the Total](https://leetcode.com/problems/remove-stones-to-minimize-the-total/) | Medium | `Array`, `Greedy`, `Heap (Priority Queue)` | [`solution`](./leetcode/1962-remove-stones-to-minimize-the-total/solution.cpp) | 2021-08-08 |
| 1961 | [Check If String Is a Prefix of Array](https://leetcode.com/problems/check-if-string-is-a-prefix-of-array/) | Easy | `Array`, `Two Pointers`, `String` | [`solution`](./leetcode/1961-check-if-string-is-a-prefix-of-array/solution.cpp) | 2021-08-08 |
| 0429 | [N-ary Tree Level Order Traversal](https://leetcode.com/problems/n-ary-tree-level-order-traversal/) | Medium | `Tree`, `Breadth-First Search` | [`solution`](./leetcode/0429-n-ary-tree-level-order-traversal/solution.cpp) | 2021-08-06 |
| 0877 | [Stone Game](https://leetcode.com/problems/stone-game/) | Medium | `Array`, `Math`, `Dynamic Programming` | [`solution`](./leetcode/0877-stone-game/solution.cpp) | 2021-08-05 |
| 0090 | [Subsets II](https://leetcode.com/problems/subsets-ii/) | Medium | `Array`, `Backtracking`, `Bit Manipulation` | [`solution`](./leetcode/0090-subsets-ii/solution.cpp) | 2021-08-03 |
| 0827 | [Making A Large Island](https://leetcode.com/problems/making-a-large-island/) | Hard | `Array`, `Depth-First Search`, `Breadth-First Search` | [`solution`](./leetcode/0827-making-a-large-island/solution.cpp) | 2021-08-01 |
| 1954 | [Minimum Garden Perimeter to Collect Enough Apples](https://leetcode.com/problems/minimum-garden-perimeter-to-collect-enough-apples/) | Medium | `Math`, `Binary Search` | [`solution`](./leetcode/1954-minimum-garden-perimeter-to-collect-enough-apples/solution.cpp) | 2021-08-01 |
| 1955 | [Count Number of Special Subsequences](https://leetcode.com/problems/count-number-of-special-subsequences/) | Hard | `Array`, `Dynamic Programming` | [`solution`](./leetcode/1955-count-number-of-special-subsequences/solution.cpp) | 2021-08-01 |
| 1953 | [Maximum Number of Weeks for Which You Can Work](https://leetcode.com/problems/maximum-number-of-weeks-for-which-you-can-work/) | Medium | `Array`, `Greedy` | [`solution`](./leetcode/1953-maximum-number-of-weeks-for-which-you-can-work/solution.cpp) | 2021-08-01 |
| 1952 | [Three Divisors](https://leetcode.com/problems/three-divisors/) | Easy | `Math`, `Enumeration`, `Number Theory` | [`solution`](./leetcode/1952-three-divisors/solution.cpp) | 2021-08-01 |
| 1936 | [Add Minimum Number of Rungs](https://leetcode.com/problems/add-minimum-number-of-rungs/) | Medium | `Array`, `Greedy` | [`solution`](./leetcode/1936-add-minimum-number-of-rungs/solution.cpp) | 2021-07-18 |
| 1935 | [Maximum Number of Words You Can Type](https://leetcode.com/problems/maximum-number-of-words-you-can-type/) | Easy | `Hash Table`, `String` | [`solution`](./leetcode/1935-maximum-number-of-words-you-can-type/solution.cpp) | 2021-07-18 |
| 1930 | [Unique Length-3 Palindromic Subsequences](https://leetcode.com/problems/unique-length-3-palindromic-subsequences/) | Medium | `Hash Table`, `String`, `Bit Manipulation` | [`solution`](./leetcode/1930-unique-length-3-palindromic-subsequences/solution.cpp) | 2021-07-11 |
| 1929 | [Concatenation of Array](https://leetcode.com/problems/concatenation-of-array/) | Easy | `Array`, `Simulation` | [`solution`](./leetcode/1929-concatenation-of-array/solution.cpp) | 2021-07-11 |
| 1921 | [Eliminate Maximum Number of Monsters](https://leetcode.com/problems/eliminate-maximum-number-of-monsters/) | Medium | `Array`, `Greedy`, `Sorting` | [`solution`](./leetcode/1921-eliminate-maximum-number-of-monsters/solution.cpp) | 2021-07-04 |
| 1922 | [Count Good Numbers](https://leetcode.com/problems/count-good-numbers/) | Medium | `Math`, `Recursion` | [`solution`](./leetcode/1922-count-good-numbers/solution.cpp) | 2021-07-04 |
| 1920 | [Build Array from Permutation](https://leetcode.com/problems/build-array-from-permutation/) | Easy | `Array`, `Simulation` | [`solution`](./leetcode/1920-build-array-from-permutation/solution.cpp) | 2021-07-04 |
| 1915 | [Number of Wonderful Substrings](https://leetcode.com/problems/number-of-wonderful-substrings/) | Medium | `Hash Table`, `String`, `Bit Manipulation` | [`solution`](./leetcode/1915-number-of-wonderful-substrings/solution.cpp) | 2021-06-27 |
| 1914 | [Cyclically Rotating a Grid](https://leetcode.com/problems/cyclically-rotating-a-grid/) | Medium | `Array`, `Matrix`, `Simulation` | [`solution`](./leetcode/1914-cyclically-rotating-a-grid/solution.cpp) | 2021-06-27 |
| 1913 | [Maximum Product Difference Between Two Pairs](https://leetcode.com/problems/maximum-product-difference-between-two-pairs/) | Easy | `Array`, `Sorting`, `Quicksort` | [`solution`](./leetcode/1913-maximum-product-difference-between-two-pairs/solution.cpp) | 2021-06-27 |
| 1912 | [Design Movie Rental System](https://leetcode.com/problems/design-movie-rental-system/) | Hard | `Array`, `Hash Table`, `Design` | [`solution`](./leetcode/1912-design-movie-rental-system/solution.cpp) | 2021-06-26 |
| 1911 | [Maximum Alternating Subsequence Sum](https://leetcode.com/problems/maximum-alternating-subsequence-sum/) | Medium | `Array`, `Dynamic Programming` | [`solution`](./leetcode/1911-maximum-alternating-subsequence-sum/solution.cpp) | 2021-06-26 |
| 1910 | [Remove All Occurrences of a Substring](https://leetcode.com/problems/remove-all-occurrences-of-a-substring/) | Medium | `String`, `Stack`, `Simulation` | [`solution`](./leetcode/1910-remove-all-occurrences-of-a-substring/solution.cpp) | 2021-06-26 |
| 1909 | [Remove One Element to Make the Array Strictly Increasing](https://leetcode.com/problems/remove-one-element-to-make-the-array-strictly-increasing/) | Easy | `Array` | [`solution`](./leetcode/1909-remove-one-element-to-make-the-array-strictly-increasing/solution.cpp) | 2021-06-26 |
| 1906 | [Minimum Absolute Difference Queries](https://leetcode.com/problems/minimum-absolute-difference-queries/) | Medium | `Array`, `Prefix Sum` | [`solution`](./leetcode/1906-minimum-absolute-difference-queries/solution.cpp) | 2021-06-20 |
| 1905 | [Count Sub Islands](https://leetcode.com/problems/count-sub-islands/) | Medium | `Array`, `Depth-First Search`, `Breadth-First Search` | [`solution`](./leetcode/1905-count-sub-islands/solution.cpp) | 2021-06-20 |
| 1904 | [The Number of Full Rounds You Have Played](https://leetcode.com/problems/the-number-of-full-rounds-you-have-played/) | Medium | `Math`, `String` | [`solution`](./leetcode/1904-the-number-of-full-rounds-you-have-played/solution.cpp) | 2021-06-20 |
| 1903 | [Largest Odd Number in String](https://leetcode.com/problems/largest-odd-number-in-string/) | Easy | `Math`, `String`, `Greedy` | [`solution`](./leetcode/1903-largest-odd-number-in-string/solution.cpp) | 2021-06-20 |
| 1899 | [Merge Triplets to Form Target Triplet](https://leetcode.com/problems/merge-triplets-to-form-target-triplet/) | Medium | `Array`, `Greedy` | [`solution`](./leetcode/1899-merge-triplets-to-form-target-triplet/solution.cpp) | 2021-06-13 |
| 1898 | [Maximum Number of Removable Characters](https://leetcode.com/problems/maximum-number-of-removable-characters/) | Medium | `Array`, `Two Pointers`, `String` | [`solution`](./leetcode/1898-maximum-number-of-removable-characters/solution.cpp) | 2021-06-13 |
| 1897 | [Redistribute Characters to Make All Strings Equal](https://leetcode.com/problems/redistribute-characters-to-make-all-strings-equal/) | Easy | `Hash Table`, `String`, `Counting` | [`solution`](./leetcode/1897-redistribute-characters-to-make-all-strings-equal/solution.cpp) | 2021-06-13 |
| 1895 | [Largest Magic Square](https://leetcode.com/problems/largest-magic-square/) | Medium | `Array`, `Matrix`, `Prefix Sum` | [`solution`](./leetcode/1895-largest-magic-square/solution.cpp) | 2021-06-12 |
| 1894 | [Find the Student that Will Replace the Chalk](https://leetcode.com/problems/find-the-student-that-will-replace-the-chalk/) | Medium | `Array`, `Binary Search`, `Simulation` | [`solution`](./leetcode/1894-find-the-student-that-will-replace-the-chalk/solution.cpp) | 2021-06-12 |
| 1893 | [Check if All the Integers in a Range Are Covered](https://leetcode.com/problems/check-if-all-the-integers-in-a-range-are-covered/) | Easy | `Array`, `Hash Table`, `Prefix Sum` | [`solution`](./leetcode/1893-check-if-all-the-integers-in-a-range-are-covered/solution.cpp) | 2021-06-12 |
| 1887 | [Reduction Operations to Make the Array Elements Equal](https://leetcode.com/problems/reduction-operations-to-make-the-array-elements-equal/) | Medium | `Array`, `Sorting` | [`solution`](./leetcode/1887-reduction-operations-to-make-the-array-elements-equal/solution.cpp) | 2021-06-06 |
| 1886 | [Determine Whether Matrix Can Be Obtained By Rotation](https://leetcode.com/problems/determine-whether-matrix-can-be-obtained-by-rotation/) | Easy | `Array`, `Matrix` | [`solution`](./leetcode/1886-determine-whether-matrix-can-be-obtained-by-rotation/solution.cpp) | 2021-06-06 |
| 1879 | [Minimum XOR Sum of Two Arrays](https://leetcode.com/problems/minimum-xor-sum-of-two-arrays/) | Hard | `Array`, `Dynamic Programming`, `Bit Manipulation` | [`solution`](./leetcode/1879-minimum-xor-sum-of-two-arrays/solution.cpp) | 2021-05-29 |
| 1877 | [Minimize Maximum Pair Sum in Array](https://leetcode.com/problems/minimize-maximum-pair-sum-in-array/) | Medium | `Array`, `Two Pointers`, `Greedy` | [`solution`](./leetcode/1877-minimize-maximum-pair-sum-in-array/solution.cpp) | 2021-05-29 |
| 1876 | [Substrings of Size Three with Distinct Characters](https://leetcode.com/problems/substrings-of-size-three-with-distinct-characters/) | Easy | `Hash Table`, `String`, `Sliding Window` | [`solution`](./leetcode/1876-substrings-of-size-three-with-distinct-characters/solution.cpp) | 2021-05-29 |
| 1869 | [Longer Contiguous Segments of Ones than Zeros](https://leetcode.com/problems/longer-contiguous-segments-of-ones-than-zeros/) | Easy | `String` | [`solution`](./leetcode/1869-longer-contiguous-segments-of-ones-than-zeros/solution.cpp) | 2021-05-23 |
| 1866 | [Number of Ways to Rearrange Sticks With K Sticks Visible](https://leetcode.com/problems/number-of-ways-to-rearrange-sticks-with-k-sticks-visible/) | Hard | `Math`, `Dynamic Programming`, `Combinatorics` | [`solution`](./leetcode/1866-number-of-ways-to-rearrange-sticks-with-k-sticks-visible/solution.cpp) | 2021-05-16 |
| 1865 | [Finding Pairs With a Certain Sum](https://leetcode.com/problems/finding-pairs-with-a-certain-sum/) | Medium | `Array`, `Hash Table`, `Design` | [`solution`](./leetcode/1865-finding-pairs-with-a-certain-sum/solution.cpp) | 2021-05-16 |
| 1864 | [Minimum Number of Swaps to Make the Binary String Alternating](https://leetcode.com/problems/minimum-number-of-swaps-to-make-the-binary-string-alternating/) | Medium | `String`, `Greedy` | [`solution`](./leetcode/1864-minimum-number-of-swaps-to-make-the-binary-string-alternating/solution.cpp) | 2021-05-16 |
| 1863 | [Sum of All Subset XOR Totals](https://leetcode.com/problems/sum-of-all-subset-xor-totals/) | Easy | `Array`, `Math`, `Backtracking` | [`solution`](./leetcode/1863-sum-of-all-subset-xor-totals/solution.cpp) | 2021-05-16 |
| 1850 | [Minimum Adjacent Swaps to Reach the Kth Smallest Number](https://leetcode.com/problems/minimum-adjacent-swaps-to-reach-the-kth-smallest-number/) | Medium | `Two Pointers`, `String`, `Greedy` | [`solution`](./leetcode/1850-minimum-adjacent-swaps-to-reach-the-kth-smallest-number/solution.cpp) | 2021-05-02 |
| 1849 | [Splitting a String Into Descending Consecutive Values](https://leetcode.com/problems/splitting-a-string-into-descending-consecutive-values/) | Medium | `String`, `Backtracking`, `Enumeration` | [`solution`](./leetcode/1849-splitting-a-string-into-descending-consecutive-values/solution.cpp) | 2021-05-02 |
| 1848 | [Minimum Distance to the Target Element](https://leetcode.com/problems/minimum-distance-to-the-target-element/) | Easy | `Array` | [`solution`](./leetcode/1848-minimum-distance-to-the-target-element/solution.cpp) | 2021-05-02 |
| 1847 | [Closest Room](https://leetcode.com/problems/closest-room/) | Hard | `Array`, `Binary Search`, `Sorting` | [`solution`](./leetcode/1847-closest-room/solution.cpp) | 2021-05-01 |
| 1846 | [Maximum Element After Decreasing and Rearranging](https://leetcode.com/problems/maximum-element-after-decreasing-and-rearranging/) | Medium | `Array`, `Greedy`, `Sorting` | [`solution`](./leetcode/1846-maximum-element-after-decreasing-and-rearranging/solution.cpp) | 2021-05-01 |
| 1845 | [Seat Reservation Manager](https://leetcode.com/problems/seat-reservation-manager/) | Medium | `Design`, `Heap (Priority Queue)` | [`solution`](./leetcode/1845-seat-reservation-manager/solution.cpp) | 2021-05-01 |
| 1844 | [Replace All Digits with Characters](https://leetcode.com/problems/replace-all-digits-with-characters/) | Easy | `String` | [`solution`](./leetcode/1844-replace-all-digits-with-characters/solution.cpp) | 2021-05-01 |
| 1840 | [Maximum Building Height](https://leetcode.com/problems/maximum-building-height/) | Hard | `Array`, `Math`, `Sorting` | [`solution`](./leetcode/1840-maximum-building-height/solution.cpp) | 2021-04-25 |
| 1838 | [Frequency of the Most Frequent Element](https://leetcode.com/problems/frequency-of-the-most-frequent-element/) | Medium | `Array`, `Binary Search`, `Greedy` | [`solution`](./leetcode/1838-frequency-of-the-most-frequent-element/solution.cpp) | 2021-04-25 |
| 1839 | [Longest Substring Of All Vowels in Order](https://leetcode.com/problems/longest-substring-of-all-vowels-in-order/) | Medium | `String`, `Sliding Window` | [`solution`](./leetcode/1839-longest-substring-of-all-vowels-in-order/solution.cpp) | 2021-04-25 |
| 1837 | [Sum of Digits in Base K](https://leetcode.com/problems/sum-of-digits-in-base-k/) | Easy | `Math` | [`solution`](./leetcode/1837-sum-of-digits-in-base-k/solution.cpp) | 2021-04-25 |
| 1835 | [Find XOR Sum of All Pairs Bitwise AND](https://leetcode.com/problems/find-xor-sum-of-all-pairs-bitwise-and/) | Hard | `Array`, `Math`, `Bit Manipulation` | [`solution`](./leetcode/1835-find-xor-sum-of-all-pairs-bitwise-and/solution.cpp) | 2021-04-18 |
| 1834 | [Single-Threaded CPU](https://leetcode.com/problems/single-threaded-cpu/) | Medium | `Array`, `Sorting`, `Heap (Priority Queue)` | [`solution`](./leetcode/1834-single-threaded-cpu/solution.cpp) | 2021-04-18 |
| 1833 | [Maximum Ice Cream Bars](https://leetcode.com/problems/maximum-ice-cream-bars/) | Medium | `Array`, `Greedy`, `Sorting` | [`solution`](./leetcode/1833-maximum-ice-cream-bars/solution.cpp) | 2021-04-18 |
| 1832 | [Check if the Sentence Is Pangram](https://leetcode.com/problems/check-if-the-sentence-is-pangram/) | Easy | `Hash Table`, `String` | [`solution`](./leetcode/1832-check-if-the-sentence-is-pangram/solution.cpp) | 2021-04-18 |
| 1830 | [Minimum Number of Operations to Make String Sorted](https://leetcode.com/problems/minimum-number-of-operations-to-make-string-sorted/) | Hard | `Hash Table`, `Math`, `String` | [`solution`](./leetcode/1830-minimum-number-of-operations-to-make-string-sorted/solution.cpp) | 2021-04-17 |
| 1829 | [Maximum XOR for Each Query](https://leetcode.com/problems/maximum-xor-for-each-query/) | Medium | `Array`, `Bit Manipulation`, `Prefix Sum` | [`solution`](./leetcode/1829-maximum-xor-for-each-query/solution.cpp) | 2021-04-17 |
| 1828 | [Queries on Number of Points Inside a Circle](https://leetcode.com/problems/queries-on-number-of-points-inside-a-circle/) | Medium | `Array`, `Math`, `Geometry` | [`solution`](./leetcode/1828-queries-on-number-of-points-inside-a-circle/solution.cpp) | 2021-04-17 |
| 1827 | [Minimum Operations to Make the Array Increasing](https://leetcode.com/problems/minimum-operations-to-make-the-array-increasing/) | Easy | `Array`, `Greedy` | [`solution`](./leetcode/1827-minimum-operations-to-make-the-array-increasing/solution.cpp) | 2021-04-17 |
| 1209 | [Remove All Adjacent Duplicates in String II](https://leetcode.com/problems/remove-all-adjacent-duplicates-in-string-ii/) | Medium | `String`, `Stack` | [`solution`](./leetcode/1209-remove-all-adjacent-duplicates-in-string-ii/solution.cpp) | 2021-04-17 |
| 0509 | [Fibonacci Number](https://leetcode.com/problems/fibonacci-number/) | Easy | `Math`, `Dynamic Programming`, `Recursion` | [`solution`](./leetcode/0509-fibonacci-number/solution.cpp) | 2021-04-15 |
| 0086 | [Partition List](https://leetcode.com/problems/partition-list/) | Medium | `Linked List`, `Two Pointers` | [`solution`](./leetcode/0086-partition-list/solution.cpp) | 2021-04-14 |
| 0341 | [Flatten Nested List Iterator](https://leetcode.com/problems/flatten-nested-list-iterator/) | Medium | `Stack`, `Tree`, `Depth-First Search` | [`solution`](./leetcode/0341-flatten-nested-list-iterator/solution.cpp) | 2021-04-13 |
| 0667 | [Beautiful Arrangement II](https://leetcode.com/problems/beautiful-arrangement-ii/) | Medium | `Array`, `Math` | [`solution`](./leetcode/0667-beautiful-arrangement-ii/solution.cpp) | 2021-04-12 |
| 1302 | [Deepest Leaves Sum](https://leetcode.com/problems/deepest-leaves-sum/) | Medium | `Tree`, `Depth-First Search`, `Breadth-First Search` | [`solution`](./leetcode/1302-deepest-leaves-sum/solution.cpp) | 2021-04-11 |
| 1824 | [Minimum Sideway Jumps](https://leetcode.com/problems/minimum-sideway-jumps/) | Medium | `Array`, `Dynamic Programming`, `Greedy` | [`solution`](./leetcode/1824-minimum-sideway-jumps/solution.cpp) | 2021-04-11 |
| 1823 | [Find the Winner of the Circular Game](https://leetcode.com/problems/find-the-winner-of-the-circular-game/) | Medium | `Array`, `Math`, `Recursion` | [`solution`](./leetcode/1823-find-the-winner-of-the-circular-game/solution.cpp) | 2021-04-11 |
| 1822 | [Sign of the Product of an Array](https://leetcode.com/problems/sign-of-the-product-of-an-array/) | Easy | `Array`, `Math` | [`solution`](./leetcode/1822-sign-of-the-product-of-an-array/solution.cpp) | 2021-04-11 |
| 0329 | [Longest Increasing Path in a Matrix](https://leetcode.com/problems/longest-increasing-path-in-a-matrix/) | Hard | `Array`, `Dynamic Programming`, `Depth-First Search` | [`solution`](./leetcode/0329-longest-increasing-path-in-a-matrix/solution.cpp) | 2021-04-10 |
| 0953 | [Verifying an Alien Dictionary](https://leetcode.com/problems/verifying-an-alien-dictionary/) | Easy | `Array`, `Hash Table`, `String` | [`solution`](./leetcode/0953-verifying-an-alien-dictionary/solution.cpp) | 2021-04-09 |
| 1551 | [Minimum Operations to Make Array Equal](https://leetcode.com/problems/minimum-operations-to-make-array-equal/) | Medium | `Math` | [`solution`](./leetcode/1551-minimum-operations-to-make-array-equal/solution.cpp) | 2021-04-06 |
| 0775 | [Global and Local Inversions](https://leetcode.com/problems/global-and-local-inversions/) | Medium | `Array`, `Math` | [`solution`](./leetcode/0775-global-and-local-inversions/solution.cpp) | 2021-04-05 |
| 0622 | [Design Circular Queue](https://leetcode.com/problems/design-circular-queue/) | Medium | `Array`, `Linked List`, `Design` | [`solution`](./leetcode/0622-design-circular-queue/solution.cpp) | 2021-04-04 |
| 1818 | [Minimum Absolute Sum Difference](https://leetcode.com/problems/minimum-absolute-sum-difference/) | Medium | `Array`, `Binary Search`, `Sorting` | [`solution`](./leetcode/1818-minimum-absolute-sum-difference/solution.cpp) | 2021-04-04 |
| 1817 | [Finding the Users Active Minutes](https://leetcode.com/problems/finding-the-users-active-minutes/) | Medium | `Array`, `Hash Table` | [`solution`](./leetcode/1817-finding-the-users-active-minutes/solution.cpp) | 2021-04-04 |
| 1816 | [Truncate Sentence](https://leetcode.com/problems/truncate-sentence/) | Easy | `Array`, `String` | [`solution`](./leetcode/1816-truncate-sentence/solution.cpp) | 2021-04-04 |
| 0936 | [Stamping The Sequence](https://leetcode.com/problems/stamping-the-sequence/) | Hard | `String`, `Stack`, `Greedy` | [`solution`](./leetcode/0936-stamping-the-sequence/solution.cpp) | 2021-03-31 |
| 0354 | [Russian Doll Envelopes](https://leetcode.com/problems/russian-doll-envelopes/) | Hard | `Array`, `Binary Search`, `Dynamic Programming` | [`solution`](./leetcode/0354-russian-doll-envelopes/solution.cpp) | 2021-03-30 |
| 0971 | [Flip Binary Tree To Match Preorder Traversal](https://leetcode.com/problems/flip-binary-tree-to-match-preorder-traversal/) | Medium | `Tree`, `Depth-First Search`, `Binary Tree` | [`solution`](./leetcode/0971-flip-binary-tree-to-match-preorder-traversal/solution.cpp) | 2021-03-29 |
| 1808 | [Maximize Number of Nice Divisors](https://leetcode.com/problems/maximize-number-of-nice-divisors/) | Hard | `Math`, `Recursion`, `Number Theory` | [`solution`](./leetcode/1808-maximize-number-of-nice-divisors/solution.cpp) | 2021-03-28 |
| 1807 | [Evaluate the Bracket Pairs of a String](https://leetcode.com/problems/evaluate-the-bracket-pairs-of-a-string/) | Medium | `Array`, `Hash Table`, `String` | [`solution`](./leetcode/1807-evaluate-the-bracket-pairs-of-a-string/solution.cpp) | 2021-03-28 |
| 1806 | [Minimum Number of Operations to Reinitialize a Permutation](https://leetcode.com/problems/minimum-number-of-operations-to-reinitialize-a-permutation/) | Medium | `Array`, `Math`, `Simulation` | [`solution`](./leetcode/1806-minimum-number-of-operations-to-reinitialize-a-permutation/solution.cpp) | 2021-03-28 |
| 1805 | [Number of Different Integers in a String](https://leetcode.com/problems/number-of-different-integers-in-a-string/) | Easy | `Hash Table`, `String` | [`solution`](./leetcode/1805-number-of-different-integers-in-a-string/solution.cpp) | 2021-03-28 |
| 0916 | [Word Subsets](https://leetcode.com/problems/word-subsets/) | Medium | `Array`, `Hash Table`, `String` | [`solution`](./leetcode/0916-word-subsets/solution.cpp) | 2021-03-26 |
| 0870 | [Advantage Shuffle](https://leetcode.com/problems/advantage-shuffle/) | Medium | `Array`, `Two Pointers`, `Greedy` | [`solution`](./leetcode/0870-advantage-shuffle/solution.cpp) | 2021-03-24 |
| 0923 | [3Sum With Multiplicity](https://leetcode.com/problems/3sum-with-multiplicity/) | Medium | `Array`, `Hash Table`, `Two Pointers` | [`solution`](./leetcode/0923-3sum-with-multiplicity/solution.cpp) | 2021-03-23 |
| 0966 | [Vowel Spellchecker](https://leetcode.com/problems/vowel-spellchecker/) | Medium | `Array`, `Hash Table`, `String` | [`solution`](./leetcode/0966-vowel-spellchecker/solution.cpp) | 2021-03-22 |
| 0869 | [Reordered Power of 2](https://leetcode.com/problems/reordered-power-of-2/) | Medium | `Hash Table`, `Math`, `Sorting` | [`solution`](./leetcode/0869-reordered-power-of-2/solution.cpp) | 2021-03-22 |
| 1801 | [Number of Orders in the Backlog](https://leetcode.com/problems/number-of-orders-in-the-backlog/) | Medium | `Array`, `Heap (Priority Queue)`, `Simulation` | [`solution`](./leetcode/1801-number-of-orders-in-the-backlog/solution.cpp) | 2021-03-21 |
| 1800 | [Maximum Ascending Subarray Sum](https://leetcode.com/problems/maximum-ascending-subarray-sum/) | Easy | `Array` | [`solution`](./leetcode/1800-maximum-ascending-subarray-sum/solution.cpp) | 2021-03-21 |
| 1799 | [Maximize Score After N Operations](https://leetcode.com/problems/maximize-score-after-n-operations/) | Hard | `Array`, `Math`, `Dynamic Programming` | [`solution`](./leetcode/1799-maximize-score-after-n-operations/solution.cpp) | 2021-03-20 |
| 1798 | [Maximum Number of Consecutive Values You Can Make](https://leetcode.com/problems/maximum-number-of-consecutive-values-you-can-make/) | Medium | `Array`, `Greedy`, `Sorting` | [`solution`](./leetcode/1798-maximum-number-of-consecutive-values-you-can-make/solution.cpp) | 2021-03-20 |
| 1797 | [Design Authentication Manager](https://leetcode.com/problems/design-authentication-manager/) | Medium | `Hash Table`, `Linked List`, `Design` | [`solution`](./leetcode/1797-design-authentication-manager/solution.cpp) | 2021-03-20 |
| 1796 | [Second Largest Digit in a String](https://leetcode.com/problems/second-largest-digit-in-a-string/) | Easy | `Hash Table`, `String` | [`solution`](./leetcode/1796-second-largest-digit-in-a-string/solution.cpp) | 2021-03-20 |
| 1396 | [Design Underground System](https://leetcode.com/problems/design-underground-system/) | Medium | `Hash Table`, `String`, `Design` | [`solution`](./leetcode/1396-design-underground-system/solution.cpp) | 2021-03-20 |
| 0841 | [Keys and Rooms](https://leetcode.com/problems/keys-and-rooms/) | Medium | `Depth-First Search`, `Breadth-First Search`, `Graph Theory` | [`solution`](./leetcode/0841-keys-and-rooms/solution.cpp) | 2021-03-19 |
| 0376 | [Wiggle Subsequence](https://leetcode.com/problems/wiggle-subsequence/) | Medium | `Array`, `Dynamic Programming`, `Greedy` | [`solution`](./leetcode/0376-wiggle-subsequence/solution.cpp) | 2021-03-18 |
| 0478 | [Generate Random Point in a Circle](https://leetcode.com/problems/generate-random-point-in-a-circle/) | Medium | `Math`, `Geometry`, `Rejection Sampling` | [`solution`](./leetcode/0478-generate-random-point-in-a-circle/solution.cpp) | 2021-03-17 |
| 0535 | [Encode and Decode TinyURL](https://leetcode.com/problems/encode-and-decode-tinyurl/) | Medium | `Hash Table`, `String`, `Design` | [`solution`](./leetcode/0535-encode-and-decode-tinyurl/solution.cpp) | 2021-03-15 |
| 1793 | [Maximum Score of a Good Subarray](https://leetcode.com/problems/maximum-score-of-a-good-subarray/) | Hard | `Array`, `Two Pointers`, `Binary Search` | [`solution`](./leetcode/1793-maximum-score-of-a-good-subarray/solution.cpp) | 2021-03-14 |
| 1792 | [Maximum Average Pass Ratio](https://leetcode.com/problems/maximum-average-pass-ratio/) | Medium | `Array`, `Greedy`, `Heap (Priority Queue)` | [`solution`](./leetcode/1792-maximum-average-pass-ratio/solution.cpp) | 2021-03-14 |
| 1791 | [Find Center of Star Graph](https://leetcode.com/problems/find-center-of-star-graph/) | Easy | `Graph Theory` | [`solution`](./leetcode/1791-find-center-of-star-graph/solution.cpp) | 2021-03-14 |
| 1790 | [Check if One String Swap Can Make Strings Equal](https://leetcode.com/problems/check-if-one-string-swap-can-make-strings-equal/) | Easy | `Hash Table`, `String`, `Counting` | [`solution`](./leetcode/1790-check-if-one-string-swap-can-make-strings-equal/solution.cpp) | 2021-03-14 |
| 0823 | [Binary Trees With Factors](https://leetcode.com/problems/binary-trees-with-factors/) | Medium | `Array`, `Hash Table`, `Dynamic Programming` | [`solution`](./leetcode/0823-binary-trees-with-factors/solution.cpp) | 2021-03-13 |
| 1461 | [Check If a String Contains All Binary Codes of Size K](https://leetcode.com/problems/check-if-a-string-contains-all-binary-codes-of-size-k/) | Medium | `Hash Table`, `String`, `Bit Manipulation` | [`solution`](./leetcode/1461-check-if-a-string-contains-all-binary-codes-of-size-k/solution.cpp) | 2021-03-12 |
| 0012 | [Integer to Roman](https://leetcode.com/problems/integer-to-roman/) | Medium | `Hash Table`, `Math`, `String` | [`solution`](./leetcode/0012-integer-to-roman/solution.cpp) | 2021-03-10 |
| 1332 | [Remove Palindromic Subsequences](https://leetcode.com/problems/remove-palindromic-subsequences/) | Easy | `Two Pointers`, `String` | [`solution`](./leetcode/1332-remove-palindromic-subsequences/solution.cpp) | 2021-03-09 |
| 0623 | [Add One Row to Tree](https://leetcode.com/problems/add-one-row-to-tree/) | Medium | `Tree`, `Depth-First Search`, `Breadth-First Search` | [`solution`](./leetcode/0623-add-one-row-to-tree/solution.cpp) | 2021-03-09 |
| 1786 | [Number of Restricted Paths From First to Last Node](https://leetcode.com/problems/number-of-restricted-paths-from-first-to-last-node/) | Medium | `Dynamic Programming`, `Graph Theory`, `Topological Sort` | [`solution`](./leetcode/1786-number-of-restricted-paths-from-first-to-last-node/solution.cpp) | 2021-03-08 |
| 1785 | [Minimum Elements to Add to Form a Given Sum](https://leetcode.com/problems/minimum-elements-to-add-to-form-a-given-sum/) | Medium | `Array`, `Greedy` | [`solution`](./leetcode/1785-minimum-elements-to-add-to-form-a-given-sum/solution.cpp) | 2021-03-07 |
| 1784 | [Check if Binary String Has at Most One Segment of Ones](https://leetcode.com/problems/check-if-binary-string-has-at-most-one-segment-of-ones/) | Easy | `String` | [`solution`](./leetcode/1784-check-if-binary-string-has-at-most-one-segment-of-ones/solution.cpp) | 2021-03-07 |
| 1771 | [Maximize Palindrome Length From Subsequences](https://leetcode.com/problems/maximize-palindrome-length-from-subsequences/) | Hard | `String`, `Dynamic Programming` | [`solution`](./leetcode/1771-maximize-palindrome-length-from-subsequences/solution.cpp) | 2021-02-21 |
| 1770 | [Maximum Score from Performing Multiplication Operations](https://leetcode.com/problems/maximum-score-from-performing-multiplication-operations/) | Hard | `Array`, `Dynamic Programming` | [`solution`](./leetcode/1770-maximum-score-from-performing-multiplication-operations/solution.cpp) | 2021-02-21 |
| 1769 | [Minimum Number of Operations to Move All Balls to Each Box](https://leetcode.com/problems/minimum-number-of-operations-to-move-all-balls-to-each-box/) | Medium | `Array`, `String`, `Prefix Sum` | [`solution`](./leetcode/1769-minimum-number-of-operations-to-move-all-balls-to-each-box/solution.cpp) | 2021-02-21 |
| 1768 | [Merge Strings Alternately](https://leetcode.com/problems/merge-strings-alternately/) | Easy | `Two Pointers`, `String` | [`solution`](./leetcode/1768-merge-strings-alternately/solution.cpp) | 2021-02-21 |
| 1766 | [Tree of Coprimes](https://leetcode.com/problems/tree-of-coprimes/) | Hard | `Array`, `Math`, `Tree` | [`solution`](./leetcode/1766-tree-of-coprimes/solution.cpp) | 2021-02-20 |
| 1765 | [Map of Highest Peak](https://leetcode.com/problems/map-of-highest-peak/) | Medium | `Array`, `Breadth-First Search`, `Matrix` | [`solution`](./leetcode/1765-map-of-highest-peak/solution.cpp) | 2021-02-20 |
| 1764 | [Form Array by Concatenating Subarrays of Another Array](https://leetcode.com/problems/form-array-by-concatenating-subarrays-of-another-array/) | Medium | `Array`, `Two Pointers`, `Greedy` | [`solution`](./leetcode/1764-form-array-by-concatenating-subarrays-of-another-array/solution.cpp) | 2021-02-20 |
| 1763 | [Longest Nice Substring](https://leetcode.com/problems/longest-nice-substring/) | Easy | `Hash Table`, `String`, `Divide and Conquer` | [`solution`](./leetcode/1763-longest-nice-substring/solution.cpp) | 2021-02-20 |
| 1337 | [The K Weakest Rows in a Matrix](https://leetcode.com/problems/the-k-weakest-rows-in-a-matrix/) | Easy | `Array`, `Binary Search`, `Sorting` | [`solution`](./leetcode/1337-the-k-weakest-rows-in-a-matrix/solution.cpp) | 2021-02-16 |
| 0784 | [Letter Case Permutation](https://leetcode.com/problems/letter-case-permutation/) | Medium | `String`, `Backtracking`, `Bit Manipulation` | [`solution`](./leetcode/0784-letter-case-permutation/solution.cpp) | 2021-02-16 |
| 1760 | [Minimum Limit of Balls in a Bag](https://leetcode.com/problems/minimum-limit-of-balls-in-a-bag/) | Medium | `Array`, `Binary Search` | [`solution`](./leetcode/1760-minimum-limit-of-balls-in-a-bag/solution.cpp) | 2021-02-14 |
| 1761 | [Minimum Degree of a Connected Trio in a Graph](https://leetcode.com/problems/minimum-degree-of-a-connected-trio-in-a-graph/) | Hard | `Graph Theory`, `Enumeration` | [`solution`](./leetcode/1761-minimum-degree-of-a-connected-trio-in-a-graph/solution.cpp) | 2021-02-14 |
| 1759 | [Count Number of Homogenous Substrings](https://leetcode.com/problems/count-number-of-homogenous-substrings/) | Medium | `Math`, `String` | [`solution`](./leetcode/1759-count-number-of-homogenous-substrings/solution.cpp) | 2021-02-14 |
| 1758 | [Minimum Changes To Make Alternating Binary String](https://leetcode.com/problems/minimum-changes-to-make-alternating-binary-string/) | Easy | `String` | [`solution`](./leetcode/1758-minimum-changes-to-make-alternating-binary-string/solution.cpp) | 2021-02-14 |
| 1754 | [Largest Merge Of Two Strings](https://leetcode.com/problems/largest-merge-of-two-strings/) | Medium | `Two Pointers`, `String`, `Greedy` | [`solution`](./leetcode/1754-largest-merge-of-two-strings/solution.cpp) | 2021-02-07 |
| 1753 | [Maximum Score From Removing Stones](https://leetcode.com/problems/maximum-score-from-removing-stones/) | Medium | `Math`, `Greedy`, `Heap (Priority Queue)` | [`solution`](./leetcode/1753-maximum-score-from-removing-stones/solution.cpp) | 2021-02-07 |
| 1752 | [Check if Array Is Sorted and Rotated](https://leetcode.com/problems/check-if-array-is-sorted-and-rotated/) | Easy | `Array` | [`solution`](./leetcode/1752-check-if-array-is-sorted-and-rotated/solution.cpp) | 2021-02-07 |
| 1750 | [Minimum Length of String After Deleting Similar Ends](https://leetcode.com/problems/minimum-length-of-string-after-deleting-similar-ends/) | Medium | `Two Pointers`, `String` | [`solution`](./leetcode/1750-minimum-length-of-string-after-deleting-similar-ends/solution.cpp) | 2021-02-06 |
| 1749 | [Maximum Absolute Sum of Any Subarray](https://leetcode.com/problems/maximum-absolute-sum-of-any-subarray/) | Medium | `Array`, `Dynamic Programming` | [`solution`](./leetcode/1749-maximum-absolute-sum-of-any-subarray/solution.cpp) | 2021-02-06 |
| 1748 | [Sum of Unique Elements](https://leetcode.com/problems/sum-of-unique-elements/) | Easy | `Array`, `Hash Table`, `Counting` | [`solution`](./leetcode/1748-sum-of-unique-elements/solution.cpp) | 2021-02-06 |
| 1744 | [Can You Eat Your Favorite Candy on Your Favorite Day?](https://leetcode.com/problems/can-you-eat-your-favorite-candy-on-your-favorite-day/) | Medium | `Array`, `Prefix Sum` | [`solution`](./leetcode/1744-can-you-eat-your-favorite-candy-on-your-favorite-day/solution.cpp) | 2021-01-31 |
| 1743 | [Restore the Array From Adjacent Pairs](https://leetcode.com/problems/restore-the-array-from-adjacent-pairs/) | Medium | `Array`, `Hash Table`, `Depth-First Search` | [`solution`](./leetcode/1743-restore-the-array-from-adjacent-pairs/solution.cpp) | 2021-01-31 |
| 1742 | [Maximum Number of Balls in a Box](https://leetcode.com/problems/maximum-number-of-balls-in-a-box/) | Easy | `Hash Table`, `Math`, `Counting` | [`solution`](./leetcode/1742-maximum-number-of-balls-in-a-box/solution.cpp) | 2021-01-31 |
| 1733 | [Minimum Number of People to Teach](https://leetcode.com/problems/minimum-number-of-people-to-teach/) | Medium | `Array`, `Hash Table`, `Greedy` | [`solution`](./leetcode/1733-minimum-number-of-people-to-teach/solution.cpp) | 2021-01-27 |
| 1738 | [Find Kth Largest XOR Coordinate Value](https://leetcode.com/problems/find-kth-largest-xor-coordinate-value/) | Medium | `Array`, `Divide and Conquer`, `Bit Manipulation` | [`solution`](./leetcode/1738-find-kth-largest-xor-coordinate-value/solution.cpp) | 2021-01-24 |
| 1737 | [Change Minimum Characters to Satisfy One of Three Conditions](https://leetcode.com/problems/change-minimum-characters-to-satisfy-one-of-three-conditions/) | Medium | `Hash Table`, `String`, `Counting` | [`solution`](./leetcode/1737-change-minimum-characters-to-satisfy-one-of-three-conditions/solution.cpp) | 2021-01-24 |
| 1736 | [Latest Time by Replacing Hidden Digits](https://leetcode.com/problems/latest-time-by-replacing-hidden-digits/) | Easy | `String`, `Greedy` | [`solution`](./leetcode/1736-latest-time-by-replacing-hidden-digits/solution.cpp) | 2021-01-24 |
| 1734 | [Decode XORed Permutation](https://leetcode.com/problems/decode-xored-permutation/) | Medium | `Array`, `Bit Manipulation` | [`solution`](./leetcode/1734-decode-xored-permutation/solution.cpp) | 2021-01-23 |
| 1732 | [Find the Highest Altitude](https://leetcode.com/problems/find-the-highest-altitude/) | Easy | `Array`, `Prefix Sum` | [`solution`](./leetcode/1732-find-the-highest-altitude/solution.cpp) | 2021-01-23 |
| 1727 | [Largest Submatrix With Rearrangements](https://leetcode.com/problems/largest-submatrix-with-rearrangements/) | Medium | `Array`, `Greedy`, `Sorting` | [`solution`](./leetcode/1727-largest-submatrix-with-rearrangements/solution.cpp) | 2021-01-17 |
| 1726 | [Tuple with Same Product](https://leetcode.com/problems/tuple-with-same-product/) | Medium | `Array`, `Hash Table`, `Counting` | [`solution`](./leetcode/1726-tuple-with-same-product/solution.cpp) | 2021-01-17 |
| 1725 | [Number Of Rectangles That Can Form The Largest Square](https://leetcode.com/problems/number-of-rectangles-that-can-form-the-largest-square/) | Easy | `Array` | [`solution`](./leetcode/1725-number-of-rectangles-that-can-form-the-largest-square/solution.cpp) | 2021-01-17 |
| 1722 | [Minimize Hamming Distance After Swap Operations](https://leetcode.com/problems/minimize-hamming-distance-after-swap-operations/) | Medium | `Array`, `Depth-First Search`, `Union-Find` | [`solution`](./leetcode/1722-minimize-hamming-distance-after-swap-operations/solution.cpp) | 2021-01-10 |
| 1721 | [Swapping Nodes in a Linked List](https://leetcode.com/problems/swapping-nodes-in-a-linked-list/) | Medium | `Linked List`, `Two Pointers` | [`solution`](./leetcode/1721-swapping-nodes-in-a-linked-list/solution.cpp) | 2021-01-10 |
| 1720 | [Decode XORed Array](https://leetcode.com/problems/decode-xored-array/) | Easy | `Array`, `Bit Manipulation` | [`solution`](./leetcode/1720-decode-xored-array/solution.cpp) | 2021-01-10 |
| 0493 | [Reverse Pairs](https://leetcode.com/problems/reverse-pairs/) | Hard | `Array`, `Binary Search`, `Divide and Conquer` | [`solution`](./leetcode/0493-reverse-pairs/solution.cpp) | 2021-01-03 |
| 1711 | [Count Good Meals](https://leetcode.com/problems/count-good-meals/) | Medium | `Array`, `Hash Table` | [`solution`](./leetcode/1711-count-good-meals/solution.cpp) | 2021-01-03 |
| 1710 | [Maximum Units on a Truck](https://leetcode.com/problems/maximum-units-on-a-truck/) | Easy | `Array`, `Greedy`, `Sorting` | [`solution`](./leetcode/1710-maximum-units-on-a-truck/solution.cpp) | 2021-01-03 |
| 1704 | [Determine if String Halves Are Alike](https://leetcode.com/problems/determine-if-string-halves-are-alike/) | Easy | `String`, `Counting` | [`solution`](./leetcode/1704-determine-if-string-halves-are-alike/solution.cpp) | 2020-12-27 |
| 1702 | [Maximum Binary String After Change](https://leetcode.com/problems/maximum-binary-string-after-change/) | Medium | `String`, `Greedy` | [`solution`](./leetcode/1702-maximum-binary-string-after-change/solution.cpp) | 2020-12-26 |
| 1701 | [Average Waiting Time](https://leetcode.com/problems/average-waiting-time/) | Medium | `Array`, `Simulation` | [`solution`](./leetcode/1701-average-waiting-time/solution.cpp) | 2020-12-26 |
| 1700 | [Number of Students Unable to Eat Lunch](https://leetcode.com/problems/number-of-students-unable-to-eat-lunch/) | Easy | `Array`, `Stack`, `Queue` | [`solution`](./leetcode/1700-number-of-students-unable-to-eat-lunch/solution.cpp) | 2020-12-26 |
| 1695 | [Maximum Erasure Value](https://leetcode.com/problems/maximum-erasure-value/) | Medium | `Array`, `Hash Table`, `Sliding Window` | [`solution`](./leetcode/1695-maximum-erasure-value/solution.cpp) | 2020-12-20 |
| 1694 | [Reformat Phone Number](https://leetcode.com/problems/reformat-phone-number/) | Easy | `String` | [`solution`](./leetcode/1694-reformat-phone-number/solution.cpp) | 2020-12-20 |
| 1689 | [Partitioning Into Minimum Number Of Deci-Binary Numbers](https://leetcode.com/problems/partitioning-into-minimum-number-of-deci-binary-numbers/) | Medium | `String`, `Greedy` | [`solution`](./leetcode/1689-partitioning-into-minimum-number-of-deci-binary-numbers/solution.cpp) | 2020-12-13 |
| 1688 | [Count of Matches in Tournament](https://leetcode.com/problems/count-of-matches-in-tournament/) | Easy | `Math`, `Simulation` | [`solution`](./leetcode/1688-count-of-matches-in-tournament/solution.cpp) | 2020-12-13 |
| 0605 | [Can Place Flowers](https://leetcode.com/problems/can-place-flowers/) | Easy | `Array`, `Greedy` | [`solution`](./leetcode/0605-can-place-flowers/solution.cpp) | 2020-12-06 |
| 1680 | [Concatenation of Consecutive Binary Numbers](https://leetcode.com/problems/concatenation-of-consecutive-binary-numbers/) | Medium | `Math`, `Bit Manipulation`, `Simulation` | [`solution`](./leetcode/1680-concatenation-of-consecutive-binary-numbers/solution.cpp) | 2020-12-06 |
| 1679 | [Max Number of K-Sum Pairs](https://leetcode.com/problems/max-number-of-k-sum-pairs/) | Medium | `Array`, `Hash Table`, `Two Pointers` | [`solution`](./leetcode/1679-max-number-of-k-sum-pairs/solution.cpp) | 2020-12-06 |
| 1678 | [Goal Parser Interpretation](https://leetcode.com/problems/goal-parser-interpretation/) | Easy | `String` | [`solution`](./leetcode/1678-goal-parser-interpretation/solution.cpp) | 2020-12-06 |
| 0382 | [Linked List Random Node](https://leetcode.com/problems/linked-list-random-node/) | Medium | `Linked List`, `Math`, `Reservoir Sampling` | [`solution`](./leetcode/0382-linked-list-random-node/solution.cpp) | 2020-12-02 |
| 1673 | [Find the Most Competitive Subsequence](https://leetcode.com/problems/find-the-most-competitive-subsequence/) | Medium | `Array`, `Stack`, `Greedy` | [`solution`](./leetcode/1673-find-the-most-competitive-subsequence/solution.cpp) | 2020-11-29 |
| 1672 | [Richest Customer Wealth](https://leetcode.com/problems/richest-customer-wealth/) | Easy | `Array`, `Matrix` | [`solution`](./leetcode/1672-richest-customer-wealth/solution.cpp) | 2020-11-29 |
| 0804 | [Unique Morse Code Words](https://leetcode.com/problems/unique-morse-code-words/) | Easy | `Array`, `Hash Table`, `String` | [`solution`](./leetcode/0804-unique-morse-code-words/solution.cpp) | 2020-11-22 |
| 1665 | [Minimum Initial Energy to Finish Tasks](https://leetcode.com/problems/minimum-initial-energy-to-finish-tasks/) | Hard | `Array`, `Greedy`, `Sorting` | [`solution`](./leetcode/1665-minimum-initial-energy-to-finish-tasks/solution.cpp) | 2020-11-22 |
| 1664 | [Ways to Make a Fair Array](https://leetcode.com/problems/ways-to-make-a-fair-array/) | Medium | `Array`, `Prefix Sum` | [`solution`](./leetcode/1664-ways-to-make-a-fair-array/solution.cpp) | 2020-11-22 |
| 1663 | [Smallest String With A Given Numeric Value](https://leetcode.com/problems/smallest-string-with-a-given-numeric-value/) | Medium | `String`, `Greedy` | [`solution`](./leetcode/1663-smallest-string-with-a-given-numeric-value/solution.cpp) | 2020-11-22 |
| 1662 | [Check If Two String Arrays are Equivalent](https://leetcode.com/problems/check-if-two-string-arrays-are-equivalent/) | Easy | `Array`, `String` | [`solution`](./leetcode/1662-check-if-two-string-arrays-are-equivalent/solution.cpp) | 2020-11-22 |
| 1658 | [Minimum Operations to Reduce X to Zero](https://leetcode.com/problems/minimum-operations-to-reduce-x-to-zero/) | Medium | `Array`, `Hash Table`, `Binary Search` | [`solution`](./leetcode/1658-minimum-operations-to-reduce-x-to-zero/solution.cpp) | 2020-11-15 |
| 1657 | [Determine if Two Strings Are Close](https://leetcode.com/problems/determine-if-two-strings-are-close/) | Medium | `Hash Table`, `String`, `Sorting` | [`solution`](./leetcode/1657-determine-if-two-strings-are-close/solution.cpp) | 2020-11-15 |
| 1656 | [Design an Ordered Stream](https://leetcode.com/problems/design-an-ordered-stream/) | Easy | `Array`, `Hash Table`, `Design` | [`solution`](./leetcode/1656-design-an-ordered-stream/solution.cpp) | 2020-11-15 |
| 1647 | [Minimum Deletions to Make Character Frequencies Unique](https://leetcode.com/problems/minimum-deletions-to-make-character-frequencies-unique/) | Medium | `Hash Table`, `String`, `Greedy` | [`solution`](./leetcode/1647-minimum-deletions-to-make-character-frequencies-unique/solution.cpp) | 2020-11-08 |
| 1646 | [Get Maximum in Generated Array](https://leetcode.com/problems/get-maximum-in-generated-array/) | Easy | `Array`, `Simulation` | [`solution`](./leetcode/1646-get-maximum-in-generated-array/solution.cpp) | 2020-11-08 |
| 1643 | [Kth Smallest Instructions](https://leetcode.com/problems/kth-smallest-instructions/) | Hard | `Array`, `Math`, `Dynamic Programming` | [`solution`](./leetcode/1643-kth-smallest-instructions/solution.py) | 2020-11-01 |
| 1641 | [Count Sorted Vowel Strings](https://leetcode.com/problems/count-sorted-vowel-strings/) | Medium | `Math`, `Dynamic Programming`, `Combinatorics` | [`solution`](./leetcode/1641-count-sorted-vowel-strings/solution.cpp) | 2020-11-01 |
| 1640 | [Check Array Formation Through Concatenation](https://leetcode.com/problems/check-array-formation-through-concatenation/) | Easy | `Array`, `Hash Table` | [`solution`](./leetcode/1640-check-array-formation-through-concatenation/solution.cpp) | 2020-11-01 |
| 1630 | [Arithmetic Subarrays](https://leetcode.com/problems/arithmetic-subarrays/) | Medium | `Array`, `Hash Table`, `Sorting` | [`solution`](./leetcode/1630-arithmetic-subarrays/solution.cpp) | 2020-10-25 |
| 1629 | [Slowest Key](https://leetcode.com/problems/slowest-key/) | Easy | `Array`, `String` | [`solution`](./leetcode/1629-slowest-key/solution.cpp) | 2020-10-25 |
| 1624 | [Largest Substring Between Two Equal Characters](https://leetcode.com/problems/largest-substring-between-two-equal-characters/) | Easy | `Hash Table`, `String` | [`solution`](./leetcode/1624-largest-substring-between-two-equal-characters/solution.cpp) | 2020-10-18 |
| 1616 | [Split Two Strings to Make Palindrome](https://leetcode.com/problems/split-two-strings-to-make-palindrome/) | Medium | `Two Pointers`, `String` | [`solution`](./leetcode/1616-split-two-strings-to-make-palindrome/solution.cpp) | 2020-10-11 |
| 1615 | [Maximal Network Rank](https://leetcode.com/problems/maximal-network-rank/) | Medium | `Graph Theory` | [`solution`](./leetcode/1615-maximal-network-rank/solution.cpp) | 2020-10-11 |
| 1614 | [Maximum Nesting Depth of the Parentheses](https://leetcode.com/problems/maximum-nesting-depth-of-the-parentheses/) | Easy | `String`, `Stack`, `Bracket Sequences` | [`solution`](./leetcode/1614-maximum-nesting-depth-of-the-parentheses/solution.cpp) | 2020-10-11 |
| 0933 | [Number of Recent Calls](https://leetcode.com/problems/number-of-recent-calls/) | Easy | `Design`, `Queue`, `Data Stream` | [`solution`](./leetcode/0933-number-of-recent-calls/solution.cpp) | 2020-10-03 |
| 0532 | [K-diff Pairs in an Array](https://leetcode.com/problems/k-diff-pairs-in-an-array/) | Medium | `Array`, `Hash Table`, `Two Pointers` | [`solution`](./leetcode/0532-k-diff-pairs-in-an-array/solution.cpp) | 2020-10-03 |
| 1594 | [Maximum Non Negative Product in a Matrix](https://leetcode.com/problems/maximum-non-negative-product-in-a-matrix/) | Medium | `Array`, `Dynamic Programming`, `Matrix` | [`solution`](./leetcode/1594-maximum-non-negative-product-in-a-matrix/solution.cpp) | 2020-09-20 |
| 1593 | [Split a String Into the Max Number of Unique Substrings](https://leetcode.com/problems/split-a-string-into-the-max-number-of-unique-substrings/) | Medium | `Hash Table`, `String`, `Backtracking` | [`solution`](./leetcode/1593-split-a-string-into-the-max-number-of-unique-substrings/solution.cpp) | 2020-09-20 |
| 1592 | [Rearrange Spaces Between Words](https://leetcode.com/problems/rearrange-spaces-between-words/) | Easy | `String` | [`solution`](./leetcode/1592-rearrange-spaces-between-words/solution.cpp) | 2020-09-20 |
| 1584 | [Min Cost to Connect All Points](https://leetcode.com/problems/min-cost-to-connect-all-points/) | Medium | `Array`, `Union-Find`, `Graph Theory` | [`solution`](./leetcode/1584-min-cost-to-connect-all-points/solution.cpp) | 2020-09-13 |
| 1583 | [Count Unhappy Friends](https://leetcode.com/problems/count-unhappy-friends/) | Medium | `Array`, `Simulation` | [`solution`](./leetcode/1583-count-unhappy-friends/solution.cpp) | 2020-09-13 |
| 1582 | [Special Positions in a Binary Matrix](https://leetcode.com/problems/special-positions-in-a-binary-matrix/) | Easy | `Array`, `Matrix` | [`solution`](./leetcode/1582-special-positions-in-a-binary-matrix/solution.cpp) | 2020-09-13 |
| 1578 | [Minimum Time to Make Rope Colorful](https://leetcode.com/problems/minimum-time-to-make-rope-colorful/) | Medium | `Array`, `String`, `Dynamic Programming` | [`solution`](./leetcode/1578-minimum-time-to-make-rope-colorful/solution.cpp) | 2020-09-06 |
| 1577 | [Number of Ways Where Square of Number Is Equal to Product of Two Numbers](https://leetcode.com/problems/number-of-ways-where-square-of-number-is-equal-to-product-of-two-numbers/) | Medium | `Array`, `Hash Table`, `Math` | [`solution`](./leetcode/1577-number-of-ways-where-square-of-number-is-equal-to-product-of-two-numbers/solution.cpp) | 2020-09-06 |
| 1576 | [Replace All ?'s to Avoid Consecutive Repeating Characters](https://leetcode.com/problems/replace-all-s-to-avoid-consecutive-repeating-characters/) | Easy | `String` | [`solution`](./leetcode/1576-replace-all-s-to-avoid-consecutive-repeating-characters/solution.cpp) | 2020-09-06 |
| 1567 | [Maximum Length of Subarray With Positive Product](https://leetcode.com/problems/maximum-length-of-subarray-with-positive-product/) | Medium | `Array`, `Dynamic Programming`, `Greedy` | [`solution`](./leetcode/1567-maximum-length-of-subarray-with-positive-product/solution.cpp) | 2020-08-30 |
| 1566 | [Detect Pattern of Length M Repeated K or More Times](https://leetcode.com/problems/detect-pattern-of-length-m-repeated-k-or-more-times/) | Easy | `Array`, `Enumeration` | [`solution`](./leetcode/1566-detect-pattern-of-length-m-repeated-k-or-more-times/solution.cpp) | 2020-08-30 |
| 1559 | [Detect Cycles in 2D Grid](https://leetcode.com/problems/detect-cycles-in-2d-grid/) | Medium | `Array`, `Depth-First Search`, `Breadth-First Search` | [`solution`](./leetcode/1559-detect-cycles-in-2d-grid/solution.cpp) | 2020-08-22 |
| 1558 | [Minimum Numbers of Function Calls to Make Target Array](https://leetcode.com/problems/minimum-numbers-of-function-calls-to-make-target-array/) | Medium | `Array`, `Greedy`, `Bit Manipulation` | [`solution`](./leetcode/1558-minimum-numbers-of-function-calls-to-make-target-array/solution.cpp) | 2020-08-22 |
| 1557 | [Minimum Number of Vertices to Reach All Nodes](https://leetcode.com/problems/minimum-number-of-vertices-to-reach-all-nodes/) | Medium | `Graph Theory`, `Directed Acyclic Graph` | [`solution`](./leetcode/1557-minimum-number-of-vertices-to-reach-all-nodes/solution.cpp) | 2020-08-22 |
| 1556 | [Thousand Separator](https://leetcode.com/problems/thousand-separator/) | Easy | `String` | [`solution`](./leetcode/1556-thousand-separator/solution.cpp) | 2020-08-22 |
| 0057 | [Insert Interval](https://leetcode.com/problems/insert-interval/) | Medium | `Array` | [`solution`](./leetcode/0057-insert-interval/solution.cpp) | 2020-08-19 |
| 0417 | [Pacific Atlantic Water Flow](https://leetcode.com/problems/pacific-atlantic-water-flow/) | Medium | `Array`, `Depth-First Search`, `Breadth-First Search` | [`solution`](./leetcode/0417-pacific-atlantic-water-flow/solution.cpp) | 2020-08-19 |
| 0211 | [Design Add and Search Words Data Structure](https://leetcode.com/problems/design-add-and-search-words-data-structure/) | Medium | `String`, `Depth-First Search`, `Design` | [`solution`](./leetcode/0211-design-add-and-search-words-data-structure/solution.cpp) | 2020-08-19 |
| 0402 | [Remove K Digits](https://leetcode.com/problems/remove-k-digits/) | Medium | `String`, `Stack`, `Greedy` | [`solution`](./leetcode/0402-remove-k-digits/solution.cpp) | 2020-08-17 |
| 0143 | [Reorder List](https://leetcode.com/problems/reorder-list/) | Medium | `Linked List`, `Two Pointers`, `Stack` | [`solution`](./leetcode/0143-reorder-list/solution.cpp) | 2020-08-15 |
| 0213 | [House Robber II](https://leetcode.com/problems/house-robber-ii/) | Medium | `Array`, `Dynamic Programming` | [`solution`](./leetcode/0213-house-robber-ii/solution.cpp) | 2020-08-15 |
| 0435 | [Non-overlapping Intervals](https://leetcode.com/problems/non-overlapping-intervals/) | Medium | `Array`, `Dynamic Programming`, `Greedy` | [`solution`](./leetcode/0435-non-overlapping-intervals/solution.cpp) | 2020-08-13 |
| 0424 | [Longest Repeating Character Replacement](https://leetcode.com/problems/longest-repeating-character-replacement/) | Medium | `Hash Table`, `String`, `Sliding Window` | [`solution`](./leetcode/0424-longest-repeating-character-replacement/solution.cpp) | 2020-08-13 |
| 0045 | [Jump Game II](https://leetcode.com/problems/jump-game-ii/) | Medium | `Array`, `Dynamic Programming`, `Greedy` | [`solution`](./leetcode/0045-jump-game-ii/solution.cpp) | 2020-08-13 |
| 1026 | [Maximum Difference Between Node and Ancestor](https://leetcode.com/problems/maximum-difference-between-node-and-ancestor/) | Medium | `Tree`, `Depth-First Search`, `Binary Tree` | [`solution`](./leetcode/1026-maximum-difference-between-node-and-ancestor/solution.cpp) | 2020-08-12 |
| 0442 | [Find All Duplicates in an Array](https://leetcode.com/problems/find-all-duplicates-in-an-array/) | Medium | `Array`, `Hash Table`, `Sorting` | [`solution`](./leetcode/0442-find-all-duplicates-in-an-array/solution.cpp) | 2020-08-09 |
| 1546 | [Maximum Number of Non-Overlapping Subarrays With Sum Equals Target](https://leetcode.com/problems/maximum-number-of-non-overlapping-subarrays-with-sum-equals-target/) | Medium | `Array`, `Hash Table`, `Greedy` | [`solution`](./leetcode/1546-maximum-number-of-non-overlapping-subarrays-with-sum-equals-target/solution.cpp) | 2020-08-09 |
| 1547 | [Minimum Cost to Cut a Stick](https://leetcode.com/problems/minimum-cost-to-cut-a-stick/) | Hard | `Array`, `Dynamic Programming`, `Sorting` | [`solution`](./leetcode/1547-minimum-cost-to-cut-a-stick/solution.cpp) | 2020-08-09 |
| 1545 | [Find Kth Bit in Nth Binary String](https://leetcode.com/problems/find-kth-bit-in-nth-binary-string/) | Medium | `String`, `Recursion`, `Simulation` | [`solution`](./leetcode/1545-find-kth-bit-in-nth-binary-string/solution.cpp) | 2020-08-09 |
| 1544 | [Make The String Great](https://leetcode.com/problems/make-the-string-great/) | Easy | `String`, `Stack` | [`solution`](./leetcode/1544-make-the-string-great/solution.cpp) | 2020-08-09 |
| 1540 | [Can Convert String in K Moves](https://leetcode.com/problems/can-convert-string-in-k-moves/) | Medium | `Hash Table`, `String` | [`solution`](./leetcode/1540-can-convert-string-in-k-moves/solution.cpp) | 2020-08-08 |
| 1539 | [Kth Missing Positive Number](https://leetcode.com/problems/kth-missing-positive-number/) | Easy | `Array`, `Binary Search` | [`solution`](./leetcode/1539-kth-missing-positive-number/solution.cpp) | 2020-08-08 |
| 0085 | [Maximal Rectangle](https://leetcode.com/problems/maximal-rectangle/) | Hard | `Array`, `Dynamic Programming`, `Stack` | [`solution`](./leetcode/0085-maximal-rectangle/solution.cpp) | 2020-08-05 |
| 0010 | [Regular Expression Matching](https://leetcode.com/problems/regular-expression-matching/) | Hard | `String`, `Dynamic Programming`, `Recursion` | [`solution`](./leetcode/0010-regular-expression-matching/solution.cpp) | 2020-08-05 |
| 0032 | [Longest Valid Parentheses](https://leetcode.com/problems/longest-valid-parentheses/) | Hard | `String`, `Dynamic Programming`, `Stack` | [`solution`](./leetcode/0032-longest-valid-parentheses/solution.cpp) | 2020-08-04 |
| 0342 | [Power of Four](https://leetcode.com/problems/power-of-four/) | Easy | `Math`, `Bit Manipulation`, `Recursion` | [`solution`](./leetcode/0342-power-of-four/solution.cpp) | 2020-08-04 |
| 0076 | [Minimum Window Substring](https://leetcode.com/problems/minimum-window-substring/) | Hard | `Hash Table`, `String`, `Sliding Window` | [`solution`](./leetcode/0076-minimum-window-substring/solution.cpp) | 2020-08-04 |
| 0091 | [Decode Ways](https://leetcode.com/problems/decode-ways/) | Medium | `String`, `Dynamic Programming` | [`solution`](./leetcode/0091-decode-ways/solution.cpp) | 2020-08-04 |
| 0127 | [Word Ladder](https://leetcode.com/problems/word-ladder/) | Hard | `Hash Table`, `String`, `Breadth-First Search` | [`solution`](./leetcode/0127-word-ladder/solution.cpp) | 2020-08-03 |
| 0029 | [Divide Two Integers](https://leetcode.com/problems/divide-two-integers/) | Medium | `Math`, `Bit Manipulation` | [`solution`](./leetcode/0029-divide-two-integers/solution.cpp) | 2020-08-03 |
| 0008 | [String to Integer (atoi)](https://leetcode.com/problems/string-to-integer-atoi/) | Medium | `String` | [`solution`](./leetcode/0008-string-to-integer-atoi/solution.cpp) | 2020-08-03 |
| 0130 | [Surrounded Regions](https://leetcode.com/problems/surrounded-regions/) | Medium | `Array`, `Depth-First Search`, `Breadth-First Search` | [`solution`](./leetcode/0130-surrounded-regions/solution.cpp) | 2020-08-03 |
| 0036 | [Valid Sudoku](https://leetcode.com/problems/valid-sudoku/) | Medium | `Array`, `Hash Table`, `Matrix` | [`solution`](./leetcode/0036-valid-sudoku/solution.cpp) | 2020-08-03 |
| 0179 | [Largest Number](https://leetcode.com/problems/largest-number/) | Medium | `Array`, `String`, `Greedy` | [`solution`](./leetcode/0179-largest-number/solution.cpp) | 2020-08-02 |
| 0371 | [Sum of Two Integers](https://leetcode.com/problems/sum-of-two-integers/) | Medium | `Math`, `Bit Manipulation` | [`solution`](./leetcode/0371-sum-of-two-integers/solution.cpp) | 2020-08-02 |
| 0334 | [Increasing Triplet Subsequence](https://leetcode.com/problems/increasing-triplet-subsequence/) | Medium | `Array`, `Greedy`, `Longest Increasing Subsequence` | [`solution`](./leetcode/0334-increasing-triplet-subsequence/solution.cpp) | 2020-08-02 |
| 0150 | [Evaluate Reverse Polish Notation](https://leetcode.com/problems/evaluate-reverse-polish-notation/) | Medium | `Array`, `Math`, `Stack` | [`solution`](./leetcode/0150-evaluate-reverse-polish-notation/solution.cpp) | 2020-08-02 |
| 0289 | [Game of Life](https://leetcode.com/problems/game-of-life/) | Medium | `Array`, `Matrix`, `Simulation` | [`solution`](./leetcode/0289-game-of-life/solution.cpp) | 2020-08-02 |
| 0378 | [Kth Smallest Element in a Sorted Matrix](https://leetcode.com/problems/kth-smallest-element-in-a-sorted-matrix/) | Medium | `Array`, `Binary Search`, `Sorting` | [`solution`](./leetcode/0378-kth-smallest-element-in-a-sorted-matrix/solution.cpp) | 2020-08-02 |
| 0454 | [4Sum II](https://leetcode.com/problems/4sum-ii/) | Medium | `Array`, `Hash Table` | [`solution`](./leetcode/0454-4sum-ii/solution.cpp) | 2020-08-02 |
| 0384 | [Shuffle an Array](https://leetcode.com/problems/shuffle-an-array/) | Medium | `Array`, `Math`, `Design` | [`solution`](./leetcode/0384-shuffle-an-array/solution.cpp) | 2020-08-02 |
| 0705 | [Design HashSet](https://leetcode.com/problems/design-hashset/) | Easy | `Array`, `Hash Table`, `Linked List` | [`solution`](./leetcode/0705-design-hashset/solution.cpp) | 2020-08-02 |
| 0328 | [Odd Even Linked List](https://leetcode.com/problems/odd-even-linked-list/) | Medium | `Linked List` | [`solution`](./leetcode/0328-odd-even-linked-list/solution.cpp) | 2020-08-02 |
| 1536 | [Minimum Swaps to Arrange a Binary Grid](https://leetcode.com/problems/minimum-swaps-to-arrange-a-binary-grid/) | Medium | `Array`, `Greedy`, `Matrix` | [`solution`](./leetcode/1536-minimum-swaps-to-arrange-a-binary-grid/solution.cpp) | 2020-08-02 |
| 1535 | [Find the Winner of an Array Game](https://leetcode.com/problems/find-the-winner-of-an-array-game/) | Medium | `Array`, `Simulation` | [`solution`](./leetcode/1535-find-the-winner-of-an-array-game/solution.cpp) | 2020-08-02 |
| 1534 | [Count Good Triplets](https://leetcode.com/problems/count-good-triplets/) | Easy | `Array`, `Enumeration` | [`solution`](./leetcode/1534-count-good-triplets/solution.cpp) | 2020-08-02 |
| 0023 | [Merge k Sorted Lists](https://leetcode.com/problems/merge-k-sorted-lists/) | Hard | `Linked List`, `Divide and Conquer`, `Heap (Priority Queue)` | [`solution`](./leetcode/0023-merge-k-sorted-lists/solution.cpp) | 2020-08-01 |
| 0055 | [Jump Game](https://leetcode.com/problems/jump-game/) | Medium | `Array`, `Dynamic Programming`, `Greedy` | [`solution`](./leetcode/0055-jump-game/solution.cpp) | 2020-08-01 |
| 0287 | [Find the Duplicate Number](https://leetcode.com/problems/find-the-duplicate-number/) | Medium | `Array`, `Two Pointers`, `Binary Search` | [`solution`](./leetcode/0287-find-the-duplicate-number/solution.cpp) | 2020-08-01 |
| 0437 | [Path Sum III](https://leetcode.com/problems/path-sum-iii/) | Medium | `Tree`, `Depth-First Search`, `Binary Tree` | [`solution`](./leetcode/0437-path-sum-iii/solution.cpp) | 2020-08-01 |
| 0113 | [Path Sum II](https://leetcode.com/problems/path-sum-ii/) | Medium | `Backtracking`, `Tree`, `Depth-First Search` | [`solution`](./leetcode/0113-path-sum-ii/solution.cpp) | 2020-08-01 |
| 0208 | [Implement Trie (Prefix Tree)](https://leetcode.com/problems/implement-trie-prefix-tree/) | Medium | `Hash Table`, `String`, `Design` | [`solution`](./leetcode/0208-implement-trie-prefix-tree/solution.cpp) | 2020-08-01 |
| 0621 | [Task Scheduler](https://leetcode.com/problems/task-scheduler/) | Medium | `Array`, `Hash Table`, `Greedy` | [`solution`](./leetcode/0621-task-scheduler/solution.cpp) | 2020-08-01 |
| 0520 | [Detect Capital](https://leetcode.com/problems/detect-capital/) | Easy | `String` | [`solution`](./leetcode/0520-detect-capital/solution.cpp) | 2020-08-01 |
| 0079 | [Word Search](https://leetcode.com/problems/word-search/) | Medium | `Array`, `String`, `Backtracking` | [`solution`](./leetcode/0079-word-search/solution.cpp) | 2020-07-31 |
| 0148 | [Sort List](https://leetcode.com/problems/sort-list/) | Medium | `Linked List`, `Two Pointers`, `Divide and Conquer` | [`solution`](./leetcode/0148-sort-list/solution.cpp) | 2020-07-31 |
| 0022 | [Generate Parentheses](https://leetcode.com/problems/generate-parentheses/) | Medium | `String`, `Dynamic Programming`, `Backtracking` | [`solution`](./leetcode/0022-generate-parentheses/solution.cpp) | 2020-07-31 |
| 0300 | [Longest Increasing Subsequence](https://leetcode.com/problems/longest-increasing-subsequence/) | Medium | `Array`, `Binary Search`, `Dynamic Programming` | [`solution`](./leetcode/0300-longest-increasing-subsequence/solution.cpp) | 2020-07-31 |
| 0139 | [Word Break](https://leetcode.com/problems/word-break/) | Medium | `Array`, `Hash Table`, `String` | [`solution`](./leetcode/0139-word-break/solution.cpp) | 2020-07-31 |
| 0337 | [House Robber III](https://leetcode.com/problems/house-robber-iii/) | Medium | `Dynamic Programming`, `Tree`, `Depth-First Search` | [`solution`](./leetcode/0337-house-robber-iii/solution.cpp) | 2020-07-31 |
| 0438 | [Find All Anagrams in a String](https://leetcode.com/problems/find-all-anagrams-in-a-string/) | Medium | `Hash Table`, `String`, `Sliding Window` | [`solution`](./leetcode/0438-find-all-anagrams-in-a-string/solution.cpp) | 2020-07-31 |
| 0394 | [Decode String](https://leetcode.com/problems/decode-string/) | Medium | `String`, `Stack`, `Recursion` | [`solution`](./leetcode/0394-decode-string/solution.cpp) | 2020-07-31 |
| 0238 | [Product of Array Except Self](https://leetcode.com/problems/product-of-array-except-self/) | Medium | `Array`, `Prefix Sum` | [`solution`](./leetcode/0238-product-of-array-except-self/solution.cpp) | 2020-07-31 |
| 0102 | [Binary Tree Level Order Traversal](https://leetcode.com/problems/binary-tree-level-order-traversal/) | Medium | `Tree`, `Breadth-First Search`, `Binary Tree` | [`solution`](./leetcode/0102-binary-tree-level-order-traversal/solution.cpp) | 2020-07-31 |
| 0049 | [Group Anagrams](https://leetcode.com/problems/group-anagrams/) | Medium | `Array`, `Hash Table`, `String` | [`solution`](./leetcode/0049-group-anagrams/solution.cpp) | 2020-07-31 |
| 0347 | [Top K Frequent Elements](https://leetcode.com/problems/top-k-frequent-elements/) | Medium | `Array`, `Hash Table`, `Divide and Conquer` | [`solution`](./leetcode/0347-top-k-frequent-elements/solution.cpp) | 2020-07-31 |
| 0647 | [Palindromic Substrings](https://leetcode.com/problems/palindromic-substrings/) | Medium | `Two Pointers`, `String`, `Dynamic Programming` | [`solution`](./leetcode/0647-palindromic-substrings/solution.cpp) | 2020-07-31 |
| 0078 | [Subsets](https://leetcode.com/problems/subsets/) | Medium | `Array`, `Backtracking`, `Bit Manipulation` | [`solution`](./leetcode/0078-subsets/solution.cpp) | 2020-07-31 |
| 0739 | [Daily Temperatures](https://leetcode.com/problems/daily-temperatures/) | Medium | `Array`, `Stack`, `Monotonic Stack` | [`solution`](./leetcode/0739-daily-temperatures/solution.cpp) | 2020-07-31 |
| 0338 | [Counting Bits](https://leetcode.com/problems/counting-bits/) | Easy | `Dynamic Programming`, `Bit Manipulation` | [`solution`](./leetcode/0338-counting-bits/solution.cpp) | 2020-07-31 |
| 0017 | [Letter Combinations of a Phone Number](https://leetcode.com/problems/letter-combinations-of-a-phone-number/) | Medium | `Hash Table`, `String`, `Backtracking` | [`solution`](./leetcode/0017-letter-combinations-of-a-phone-number/solution.cpp) | 2020-07-31 |
| 0054 | [Spiral Matrix](https://leetcode.com/problems/spiral-matrix/) | Medium | `Array`, `Matrix`, `Simulation` | [`solution`](./leetcode/0054-spiral-matrix/solution.cpp) | 2020-07-30 |
| 0013 | [Roman to Integer](https://leetcode.com/problems/roman-to-integer/) | Easy | `Hash Table`, `Math`, `String` | [`solution`](./leetcode/0013-roman-to-integer/solution.cpp) | 2020-07-30 |
| 0204 | [Count Primes](https://leetcode.com/problems/count-primes/) | Medium | `Array`, `Math`, `Enumeration` | [`solution`](./leetcode/0204-count-primes/solution.cpp) | 2020-07-30 |
| 0217 | [Contains Duplicate](https://leetcode.com/problems/contains-duplicate/) | Easy | `Array`, `Hash Table`, `Sorting` | [`solution`](./leetcode/0217-contains-duplicate/solution.cpp) | 2020-07-30 |
| 0326 | [Power of Three](https://leetcode.com/problems/power-of-three/) | Easy | `Math`, `Recursion` | [`solution`](./leetcode/0326-power-of-three/solution.cpp) | 2020-07-30 |
| 0350 | [Intersection of Two Arrays II](https://leetcode.com/problems/intersection-of-two-arrays-ii/) | Easy | `Array`, `Hash Table`, `Two Pointers` | [`solution`](./leetcode/0350-intersection-of-two-arrays-ii/solution.cpp) | 2020-07-30 |
| 0412 | [Fizz Buzz](https://leetcode.com/problems/fizz-buzz/) | Easy | `Math`, `String`, `Simulation` | [`solution`](./leetcode/0412-fizz-buzz/solution.cpp) | 2020-07-30 |
| 0202 | [Happy Number](https://leetcode.com/problems/happy-number/) | Easy | `Hash Table`, `Math`, `Two Pointers` | [`solution`](./leetcode/0202-happy-number/solution.cpp) | 2020-07-30 |
| 0190 | [Reverse Bits](https://leetcode.com/problems/reverse-bits/) | Easy | `Divide and Conquer`, `Bit Manipulation` | [`solution`](./leetcode/0190-reverse-bits/solution.cpp) | 2020-07-30 |
| 0189 | [Rotate Array](https://leetcode.com/problems/rotate-array/) | Medium | `Array`, `Math`, `Two Pointers` | [`solution`](./leetcode/0189-rotate-array/solution.cpp) | 2020-07-30 |
| 0125 | [Valid Palindrome](https://leetcode.com/problems/valid-palindrome/) | Easy | `Two Pointers`, `String` | [`solution`](./leetcode/0125-valid-palindrome/solution.cpp) | 2020-07-30 |
| 0108 | [Convert Sorted Array to Binary Search Tree](https://leetcode.com/problems/convert-sorted-array-to-binary-search-tree/) | Easy | `Array`, `Divide and Conquer`, `Tree` | [`solution`](./leetcode/0108-convert-sorted-array-to-binary-search-tree/solution.cpp) | 2020-07-30 |
| 0007 | [Reverse Integer](https://leetcode.com/problems/reverse-integer/) | Medium | `Math` | [`solution`](./leetcode/0007-reverse-integer/solution.cpp) | 2020-07-30 |
| 0617 | [Merge Two Binary Trees](https://leetcode.com/problems/merge-two-binary-trees/) | Easy | `Tree`, `Depth-First Search`, `Breadth-First Search` | [`solution`](./leetcode/0617-merge-two-binary-trees/solution.cpp) | 2020-07-30 |
| 0581 | [Shortest Unsorted Continuous Subarray](https://leetcode.com/problems/shortest-unsorted-continuous-subarray/) | Medium | `Array`, `Two Pointers`, `Stack` | [`solution`](./leetcode/0581-shortest-unsorted-continuous-subarray/solution.cpp) | 2020-07-30 |
| 0448 | [Find All Numbers Disappeared in an Array](https://leetcode.com/problems/find-all-numbers-disappeared-in-an-array/) | Easy | `Array`, `Hash Table` | [`solution`](./leetcode/0448-find-all-numbers-disappeared-in-an-array/solution.cpp) | 2020-07-30 |
| 0283 | [Move Zeroes](https://leetcode.com/problems/move-zeroes/) | Easy | `Array`, `Two Pointers` | [`solution`](./leetcode/0283-move-zeroes/solution.cpp) | 2020-07-30 |
| 0136 | [Single Number](https://leetcode.com/problems/single-number/) | Easy | `Array`, `Bit Manipulation` | [`solution`](./leetcode/0136-single-number/solution.cpp) | 2020-07-30 |
| 0020 | [Valid Parentheses](https://leetcode.com/problems/valid-parentheses/) | Easy | `String`, `Stack`, `Bracket Sequences` | [`solution`](./leetcode/0020-valid-parentheses/solution.cpp) | 2020-07-30 |
| 0011 | [Container With Most Water](https://leetcode.com/problems/container-with-most-water/) | Medium | `Array`, `Two Pointers`, `Greedy` | [`solution`](./leetcode/0011-container-with-most-water/solution.cpp) | 2020-07-30 |
| 0819 | [Most Common Word](https://leetcode.com/problems/most-common-word/) | Easy | `Array`, `Hash Table`, `String` | [`solution`](./leetcode/0819-most-common-word/solution.cpp) | 2020-07-29 |
| 0763 | [Partition Labels](https://leetcode.com/problems/partition-labels/) | Medium | `Hash Table`, `Two Pointers`, `String` | [`solution`](./leetcode/0763-partition-labels/solution.cpp) | 2020-07-29 |
| 0542 | [01 Matrix](https://leetcode.com/problems/01-matrix/) | Medium | `Array`, `Dynamic Programming`, `Breadth-First Search` | [`solution`](./leetcode/0542-01-matrix/solution.cpp) | 2020-07-29 |
| 1268 | [Search Suggestions System](https://leetcode.com/problems/search-suggestions-system/) | Medium | `Array`, `String`, `Binary Search` | [`solution`](./leetcode/1268-search-suggestions-system/solution.cpp) | 2020-07-29 |
| 1304 | [Find N Unique Integers Sum up to Zero](https://leetcode.com/problems/find-n-unique-integers-sum-up-to-zero/) | Easy | `Array`, `Math` | [`solution`](./leetcode/1304-find-n-unique-integers-sum-up-to-zero/solution.cpp) | 2020-07-28 |
| 0973 | [K Closest Points to Origin](https://leetcode.com/problems/k-closest-points-to-origin/) | Medium | `Array`, `Math`, `Divide and Conquer` | [`solution`](./leetcode/0973-k-closest-points-to-origin/solution.cpp) | 2020-07-28 |
| 0240 | [Search a 2D Matrix II](https://leetcode.com/problems/search-a-2d-matrix-ii/) | Medium | `Array`, `Binary Search`, `Divide and Conquer` | [`solution`](./leetcode/0240-search-a-2d-matrix-ii/solution.cpp) | 2020-07-28 |
| 0572 | [Subtree of Another Tree](https://leetcode.com/problems/subtree-of-another-tree/) | Easy | `Tree`, `Depth-First Search`, `String Matching` | [`solution`](./leetcode/0572-subtree-of-another-tree/solution.cpp) | 2020-07-28 |
| 0937 | [Reorder Data in Log Files](https://leetcode.com/problems/reorder-data-in-log-files/) | Medium | `Array`, `String`, `Sorting` | [`solution`](./leetcode/0937-reorder-data-in-log-files/solution.cpp) | 2020-07-28 |
| 0692 | [Top K Frequent Words](https://leetcode.com/problems/top-k-frequent-words/) | Medium | `Array`, `Hash Table`, `String` | [`solution`](./leetcode/0692-top-k-frequent-words/solution.cpp) | 2020-07-28 |
| 0087 | [Scramble String](https://leetcode.com/problems/scramble-string/) | Hard | `String`, `Dynamic Programming` | [`solution`](./leetcode/0087-scramble-string/solution.cpp) | 2020-07-25 |
| 1519 | [Number of Nodes in the Sub-Tree With the Same Label](https://leetcode.com/problems/number-of-nodes-in-the-sub-tree-with-the-same-label/) | Medium | `Hash Table`, `Tree`, `Depth-First Search` | [`solution`](./leetcode/1519-number-of-nodes-in-the-sub-tree-with-the-same-label/solution.cpp) | 2020-07-19 |
| 1518 | [Water Bottles](https://leetcode.com/problems/water-bottles/) | Easy | `Math`, `Simulation` | [`solution`](./leetcode/1518-water-bottles/solution.cpp) | 2020-07-19 |
| 1514 | [Path with Maximum Probability](https://leetcode.com/problems/path-with-maximum-probability/) | Medium | `Array`, `Graph Theory`, `Heap (Priority Queue)` | [`solution`](./leetcode/1514-path-with-maximum-probability/solution.cpp) | 2020-07-12 |
| 1513 | [Number of Substrings With Only 1s](https://leetcode.com/problems/number-of-substrings-with-only-1s/) | Medium | `Math`, `String` | [`solution`](./leetcode/1513-number-of-substrings-with-only-1s/solution.cpp) | 2020-07-12 |
| 1512 | [Number of Good Pairs](https://leetcode.com/problems/number-of-good-pairs/) | Easy | `Array`, `Hash Table`, `Math` | [`solution`](./leetcode/1512-number-of-good-pairs/solution.cpp) | 2020-07-12 |
| 0066 | [Plus One](https://leetcode.com/problems/plus-one/) | Easy | `Array`, `Math` | [`solution`](./leetcode/0066-plus-one/solution.cpp) | 2020-07-09 |
| 0084 | [Largest Rectangle in Histogram](https://leetcode.com/problems/largest-rectangle-in-histogram/) | Hard | `Array`, `Stack`, `Monotonic Stack` | [`solution`](./leetcode/0084-largest-rectangle-in-histogram/solution.cpp) | 2020-07-09 |
| 0025 | [Reverse Nodes in k-Group](https://leetcode.com/problems/reverse-nodes-in-k-group/) | Hard | `Linked List`, `Recursion` | [`solution`](./leetcode/0025-reverse-nodes-in-k-group/solution.cpp) | 2020-07-07 |
| 0168 | [Excel Sheet Column Title](https://leetcode.com/problems/excel-sheet-column-title/) | Easy | `Math`, `String` | [`solution`](./leetcode/0168-excel-sheet-column-title/solution.cpp) | 2020-07-07 |
| 0171 | [Excel Sheet Column Number](https://leetcode.com/problems/excel-sheet-column-number/) | Easy | `Math`, `String` | [`solution`](./leetcode/0171-excel-sheet-column-number/solution.cpp) | 2020-07-07 |
| 0297 | [Serialize and Deserialize Binary Tree](https://leetcode.com/problems/serialize-and-deserialize-binary-tree/) | Hard | `String`, `Tree`, `Depth-First Search` | [`solution`](./leetcode/0297-serialize-and-deserialize-binary-tree/solution.cpp) | 2020-07-07 |
| 0117 | [Populating Next Right Pointers in Each Node II](https://leetcode.com/problems/populating-next-right-pointers-in-each-node-ii/) | Medium | `Linked List`, `Tree`, `Depth-First Search` | [`solution`](./leetcode/0117-populating-next-right-pointers-in-each-node-ii/solution.cpp) | 2020-07-06 |
| 0116 | [Populating Next Right Pointers in Each Node](https://leetcode.com/problems/populating-next-right-pointers-in-each-node/) | Medium | `Linked List`, `Tree`, `Depth-First Search` | [`solution`](./leetcode/0116-populating-next-right-pointers-in-each-node/solution.cpp) | 2020-07-06 |
| 1042 | [Flower Planting With No Adjacent](https://leetcode.com/problems/flower-planting-with-no-adjacent/) | Medium | `Depth-First Search`, `Breadth-First Search`, `Graph Theory` | [`solution`](./leetcode/1042-flower-planting-with-no-adjacent/solution.cpp) | 2020-07-06 |
| 0230 | [Kth Smallest Element in a BST](https://leetcode.com/problems/kth-smallest-element-in-a-bst/) | Medium | `Tree`, `Depth-First Search`, `Binary Search Tree` | [`solution`](./leetcode/0230-kth-smallest-element-in-a-bst/solution.cpp) | 2020-07-05 |
| 0133 | [Clone Graph](https://leetcode.com/problems/clone-graph/) | Medium | `Hash Table`, `Depth-First Search`, `Breadth-First Search` | [`solution`](./leetcode/0133-clone-graph/solution.cpp) | 2020-07-05 |
| 0138 | [Copy List with Random Pointer](https://leetcode.com/problems/copy-list-with-random-pointer/) | Medium | `Hash Table`, `Linked List` | [`solution`](./leetcode/0138-copy-list-with-random-pointer/solution.cpp) | 2020-07-05 |
| 0014 | [Longest Common Prefix](https://leetcode.com/problems/longest-common-prefix/) | Easy | `Array`, `String`, `Trie` | [`solution`](./leetcode/0014-longest-common-prefix/solution.cpp) | 2020-07-05 |
| 1502 | [Can Make Arithmetic Progression From Sequence](https://leetcode.com/problems/can-make-arithmetic-progression-from-sequence/) | Easy | `Array`, `Sorting` | [`solution`](./leetcode/1502-can-make-arithmetic-progression-from-sequence/solution.cpp) | 2020-07-05 |
| 0295 | [Find Median from Data Stream](https://leetcode.com/problems/find-median-from-data-stream/) | Hard | `Two Pointers`, `Design`, `Sorting` | [`solution`](./leetcode/0295-find-median-from-data-stream/solution.cpp) | 2020-07-02 |
| 0004 | [Median of Two Sorted Arrays](https://leetcode.com/problems/median-of-two-sorted-arrays/) | Hard | `Array`, `Binary Search`, `Divide and Conquer` | [`solution`](./leetcode/0004-median-of-two-sorted-arrays/solution.cpp) | 2020-07-02 |
| 0852 | [Peak Index in a Mountain Array](https://leetcode.com/problems/peak-index-in-a-mountain-array/) | Medium | `Array`, `Binary Search`, `Ternary Search` | [`solution`](./leetcode/0852-peak-index-in-a-mountain-array/solution.cpp) | 2020-07-01 |
| 0034 | [Find First and Last Position of Element in Sorted Array](https://leetcode.com/problems/find-first-and-last-position-of-element-in-sorted-array/) | Medium | `Array`, `Binary Search` | [`solution`](./leetcode/0034-find-first-and-last-position-of-element-in-sorted-array/solution.cpp) | 2020-07-01 |
| 0744 | [Find Smallest Letter Greater Than Target](https://leetcode.com/problems/find-smallest-letter-greater-than-target/) | Easy | `Array`, `Binary Search` | [`solution`](./leetcode/0744-find-smallest-letter-greater-than-target/solution.cpp) | 2020-07-01 |
| 0081 | [Search in Rotated Sorted Array II](https://leetcode.com/problems/search-in-rotated-sorted-array-ii/) | Medium | `Array`, `Binary Search` | [`solution`](./leetcode/0081-search-in-rotated-sorted-array-ii/solution.cpp) | 2020-07-01 |
| 0033 | [Search in Rotated Sorted Array](https://leetcode.com/problems/search-in-rotated-sorted-array/) | Medium | `Array`, `Binary Search` | [`solution`](./leetcode/0033-search-in-rotated-sorted-array/solution.cpp) | 2020-07-01 |
| 0153 | [Find Minimum in Rotated Sorted Array](https://leetcode.com/problems/find-minimum-in-rotated-sorted-array/) | Medium | `Array`, `Binary Search` | [`solution`](./leetcode/0153-find-minimum-in-rotated-sorted-array/solution.cpp) | 2020-06-30 |
| 0162 | [Find Peak Element](https://leetcode.com/problems/find-peak-element/) | Medium | `Array`, `Binary Search` | [`solution`](./leetcode/0162-find-peak-element/solution.cpp) | 2020-06-30 |
| 1300 | [Sum of Mutated Array Closest to Target](https://leetcode.com/problems/sum-of-mutated-array-closest-to-target/) | Medium | `Array`, `Binary Search`, `Sorting` | [`solution`](./leetcode/1300-sum-of-mutated-array-closest-to-target/solution.cpp) | 2020-06-30 |
| 1011 | [Capacity To Ship Packages Within D Days](https://leetcode.com/problems/capacity-to-ship-packages-within-d-days/) | Medium | `Array`, `Binary Search` | [`solution`](./leetcode/1011-capacity-to-ship-packages-within-d-days/solution.cpp) | 2020-06-30 |
| 0875 | [Koko Eating Bananas](https://leetcode.com/problems/koko-eating-bananas/) | Medium | `Array`, `Binary Search` | [`solution`](./leetcode/0875-koko-eating-bananas/solution.cpp) | 2020-06-30 |
| 0668 | [Kth Smallest Number in Multiplication Table](https://leetcode.com/problems/kth-smallest-number-in-multiplication-table/) | Hard | `Math`, `Binary Search` | [`solution`](./leetcode/0668-kth-smallest-number-in-multiplication-table/solution.cpp) | 2020-06-30 |
| 1283 | [Find the Smallest Divisor Given a Threshold](https://leetcode.com/problems/find-the-smallest-divisor-given-a-threshold/) | Medium | `Array`, `Binary Search` | [`solution`](./leetcode/1283-find-the-smallest-divisor-given-a-threshold/solution.cpp) | 2020-06-30 |
| 0436 | [Find Right Interval](https://leetcode.com/problems/find-right-interval/) | Medium | `Array`, `Binary Search`, `Sorting` | [`solution`](./leetcode/0436-find-right-interval/solution.cpp) | 2020-06-30 |
| 0528 | [Random Pick with Weight](https://leetcode.com/problems/random-pick-with-weight/) | Medium | `Array`, `Math`, `Binary Search` | [`solution`](./leetcode/0528-random-pick-with-weight/solution.cpp) | 2020-06-30 |
| 0981 | [Time Based Key-Value Store](https://leetcode.com/problems/time-based-key-value-store/) | Medium | `Hash Table`, `String`, `Binary Search` | [`solution`](./leetcode/0981-time-based-key-value-store/solution.cpp) | 2020-06-30 |
| 1498 | [Number of Subsequences That Satisfy the Given Sum Condition](https://leetcode.com/problems/number-of-subsequences-that-satisfy-the-given-sum-condition/) | Medium | `Array`, `Two Pointers`, `Binary Search` | [`solution`](./leetcode/1498-number-of-subsequences-that-satisfy-the-given-sum-condition/solution.cpp) | 2020-06-28 |
| 1497 | [Check If Array Pairs Are Divisible by k](https://leetcode.com/problems/check-if-array-pairs-are-divisible-by-k/) | Medium | `Array`, `Hash Table`, `Counting` | [`solution`](./leetcode/1497-check-if-array-pairs-are-divisible-by-k/solution.cpp) | 2020-06-28 |
| 1496 | [Path Crossing](https://leetcode.com/problems/path-crossing/) | Easy | `Hash Table`, `String` | [`solution`](./leetcode/1496-path-crossing/solution.cpp) | 2020-06-28 |
| 1493 | [Longest Subarray of 1's After Deleting One Element](https://leetcode.com/problems/longest-subarray-of-1s-after-deleting-one-element/) | Medium | `Array`, `Dynamic Programming`, `Sliding Window` | [`solution`](./leetcode/1493-longest-subarray-of-1s-after-deleting-one-element/solution.cpp) | 2020-06-27 |
| 1492 | [The kth Factor of n](https://leetcode.com/problems/the-kth-factor-of-n/) | Medium | `Math`, `Number Theory`, `Prime Factorization` | [`solution`](./leetcode/1492-the-kth-factor-of-n/solution.cpp) | 2020-06-27 |
| 1491 | [Average Salary Excluding the Minimum and Maximum Salary](https://leetcode.com/problems/average-salary-excluding-the-minimum-and-maximum-salary/) | Easy | `Array`, `Sorting` | [`solution`](./leetcode/1491-average-salary-excluding-the-minimum-and-maximum-salary/solution.cpp) | 2020-06-27 |
| 0114 | [Flatten Binary Tree to Linked List](https://leetcode.com/problems/flatten-binary-tree-to-linked-list/) | Medium | `Linked List`, `Stack`, `Tree` | [`solution`](./leetcode/0114-flatten-binary-tree-to-linked-list/solution.cpp) | 2020-06-25 |
| 0152 | [Maximum Product Subarray](https://leetcode.com/problems/maximum-product-subarray/) | Medium | `Array`, `Dynamic Programming` | [`solution`](./leetcode/0152-maximum-product-subarray/solution.cpp) | 2020-06-25 |
| 0215 | [Kth Largest Element in an Array](https://leetcode.com/problems/kth-largest-element-in-an-array/) | Medium | `Array`, `Divide and Conquer`, `Sorting` | [`solution`](./leetcode/0215-kth-largest-element-in-an-array/solution.cpp) | 2020-06-24 |
| 0200 | [Number of Islands](https://leetcode.com/problems/number-of-islands/) | Medium | `Array`, `Depth-First Search`, `Breadth-First Search` | [`solution`](./leetcode/0200-number-of-islands/solution.cpp) | 2020-06-24 |
| 0701 | [Insert into a Binary Search Tree](https://leetcode.com/problems/insert-into-a-binary-search-tree/) | Medium | `Tree`, `Binary Search Tree`, `Binary Tree` | [`solution`](./leetcode/0701-insert-into-a-binary-search-tree/solution.cpp) | 2020-06-24 |
| 0785 | [Is Graph Bipartite?](https://leetcode.com/problems/is-graph-bipartite/) | Medium | `Depth-First Search`, `Breadth-First Search`, `Union-Find` | [`solution`](./leetcode/0785-is-graph-bipartite/solution.cpp) | 2020-06-24 |
| 0210 | [Course Schedule II](https://leetcode.com/problems/course-schedule-ii/) | Medium | `Depth-First Search`, `Breadth-First Search`, `Graph Theory` | [`solution`](./leetcode/0210-course-schedule-ii/solution.cpp) | 2020-06-24 |
| 0207 | [Course Schedule](https://leetcode.com/problems/course-schedule/) | Medium | `Depth-First Search`, `Breadth-First Search`, `Graph Theory` | [`solution`](./leetcode/0207-course-schedule/solution.cpp) | 2020-06-24 |
| 0173 | [Binary Search Tree Iterator](https://leetcode.com/problems/binary-search-tree-iterator/) | Medium | `Stack`, `Tree`, `Design` | [`solution`](./leetcode/0173-binary-search-tree-iterator/solution.cpp) | 2020-06-24 |
| 0653 | [Two Sum IV - Input is a BST](https://leetcode.com/problems/two-sum-iv-input-is-a-bst/) | Easy | `Hash Table`, `Two Pointers`, `Tree` | [`solution`](./leetcode/0653-two-sum-iv-input-is-a-bst/solution.cpp) | 2020-06-24 |
| 0098 | [Validate Binary Search Tree](https://leetcode.com/problems/validate-binary-search-tree/) | Medium | `Tree`, `Depth-First Search`, `Binary Search Tree` | [`solution`](./leetcode/0098-validate-binary-search-tree/solution.cpp) | 2020-06-23 |
| 0235 | [Lowest Common Ancestor of a Binary Search Tree](https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-search-tree/) | Medium | `Tree`, `Depth-First Search`, `Binary Search Tree` | [`solution`](./leetcode/0235-lowest-common-ancestor-of-a-binary-search-tree/solution.cpp) | 2020-06-23 |
| 0700 | [Search in a Binary Search Tree](https://leetcode.com/problems/search-in-a-binary-search-tree/) | Easy | `Tree`, `Binary Search Tree`, `Binary Tree` | [`solution`](./leetcode/0700-search-in-a-binary-search-tree/solution.cpp) | 2020-06-23 |
| 0101 | [Symmetric Tree](https://leetcode.com/problems/symmetric-tree/) | Easy | `Tree`, `Depth-First Search`, `Breadth-First Search` | [`solution`](./leetcode/0101-symmetric-tree/solution.cpp) | 2020-06-23 |
| 0106 | [Construct Binary Tree from Inorder and Postorder Traversal](https://leetcode.com/problems/construct-binary-tree-from-inorder-and-postorder-traversal/) | Medium | `Array`, `Hash Table`, `Divide and Conquer` | [`solution`](./leetcode/0106-construct-binary-tree-from-inorder-and-postorder-traversal/solution.cpp) | 2020-06-23 |
| 0105 | [Construct Binary Tree from Preorder and Inorder Traversal](https://leetcode.com/problems/construct-binary-tree-from-preorder-and-inorder-traversal/) | Medium | `Array`, `Hash Table`, `Divide and Conquer` | [`solution`](./leetcode/0105-construct-binary-tree-from-preorder-and-inorder-traversal/solution.cpp) | 2020-06-23 |
| 0124 | [Binary Tree Maximum Path Sum](https://leetcode.com/problems/binary-tree-maximum-path-sum/) | Hard | `Dynamic Programming`, `Tree`, `Depth-First Search` | [`solution`](./leetcode/0124-binary-tree-maximum-path-sum/solution.cpp) | 2020-06-23 |
| 0100 | [Same Tree](https://leetcode.com/problems/same-tree/) | Easy | `Tree`, `Depth-First Search`, `Breadth-First Search` | [`solution`](./leetcode/0100-same-tree/solution.cpp) | 2020-06-23 |
| 0236 | [Lowest Common Ancestor of a Binary Tree](https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-tree/) | Medium | `Tree`, `Depth-First Search`, `Binary Tree` | [`solution`](./leetcode/0236-lowest-common-ancestor-of-a-binary-tree/solution.cpp) | 2020-06-23 |
| 0543 | [Diameter of Binary Tree](https://leetcode.com/problems/diameter-of-binary-tree/) | Easy | `Tree`, `Depth-First Search`, `Binary Tree` | [`solution`](./leetcode/0543-diameter-of-binary-tree/solution.cpp) | 2020-06-22 |
| 0110 | [Balanced Binary Tree](https://leetcode.com/problems/balanced-binary-tree/) | Easy | `Tree`, `Depth-First Search`, `Binary Tree` | [`solution`](./leetcode/0110-balanced-binary-tree/solution.cpp) | 2020-06-22 |
| 0104 | [Maximum Depth of Binary Tree](https://leetcode.com/problems/maximum-depth-of-binary-tree/) | Easy | `Tree`, `Depth-First Search`, `Breadth-First Search` | [`solution`](./leetcode/0104-maximum-depth-of-binary-tree/solution.cpp) | 2020-06-22 |
| 0103 | [Binary Tree Zigzag Level Order Traversal](https://leetcode.com/problems/binary-tree-zigzag-level-order-traversal/) | Medium | `Tree`, `Breadth-First Search`, `Binary Tree` | [`solution`](./leetcode/0103-binary-tree-zigzag-level-order-traversal/solution.cpp) | 2020-06-22 |
| 0513 | [Find Bottom Left Tree Value](https://leetcode.com/problems/find-bottom-left-tree-value/) | Medium | `Tree`, `Depth-First Search`, `Breadth-First Search` | [`solution`](./leetcode/0513-find-bottom-left-tree-value/solution.cpp) | 2020-06-22 |
| 0199 | [Binary Tree Right Side View](https://leetcode.com/problems/binary-tree-right-side-view/) | Medium | `Tree`, `Depth-First Search`, `Breadth-First Search` | [`solution`](./leetcode/0199-binary-tree-right-side-view/solution.cpp) | 2020-06-22 |
| 0144 | [Binary Tree Preorder Traversal](https://leetcode.com/problems/binary-tree-preorder-traversal/) | Easy | `Stack`, `Tree`, `Depth-First Search` | [`solution`](./leetcode/0144-binary-tree-preorder-traversal/solution.cpp) | 2020-06-22 |
| 0094 | [Binary Tree Inorder Traversal](https://leetcode.com/problems/binary-tree-inorder-traversal/) | Easy | `Stack`, `Tree`, `Depth-First Search` | [`solution`](./leetcode/0094-binary-tree-inorder-traversal/solution.cpp) | 2020-06-22 |
| 0038 | [Count and Say](https://leetcode.com/problems/count-and-say/) | Medium | `String` | [`solution`](./leetcode/0038-count-and-say/solution.cpp) | 2020-06-21 |
| 0242 | [Valid Anagram](https://leetcode.com/problems/valid-anagram/) | Easy | `Hash Table`, `String`, `Sorting` | [`solution`](./leetcode/0242-valid-anagram/solution.cpp) | 2020-06-21 |
| 1487 | [Making File Names Unique](https://leetcode.com/problems/making-file-names-unique/) | Medium | `Array`, `Hash Table`, `String` | [`solution`](./leetcode/1487-making-file-names-unique/solution.cpp) | 2020-06-21 |
| 1486 | [XOR Operation in an Array](https://leetcode.com/problems/xor-operation-in-an-array/) | Easy | `Math`, `Bit Manipulation` | [`solution`](./leetcode/1486-xor-operation-in-an-array/solution.cpp) | 2020-06-21 |
| 0005 | [Longest Palindromic Substring](https://leetcode.com/problems/longest-palindromic-substring/) | Medium | `Two Pointers`, `String`, `Dynamic Programming` | [`solution`](./leetcode/0005-longest-palindromic-substring/solution.cpp) | 2020-06-20 |
| 0151 | [Reverse Words in a String](https://leetcode.com/problems/reverse-words-in-a-string/) | Medium | `Two Pointers`, `String` | [`solution`](./leetcode/0151-reverse-words-in-a-string/solution.cpp) | 2020-06-20 |
| 0994 | [Rotting Oranges](https://leetcode.com/problems/rotting-oranges/) | Medium | `Array`, `Breadth-First Search`, `Matrix` | [`solution`](./leetcode/0994-rotting-oranges/solution.cpp) | 2020-06-20 |
| 0239 | [Sliding Window Maximum](https://leetcode.com/problems/sliding-window-maximum/) | Hard | `Array`, `Queue`, `Sliding Window` | [`solution`](./leetcode/0239-sliding-window-maximum/solution.cpp) | 2020-06-20 |
| 0155 | [Min Stack](https://leetcode.com/problems/min-stack/) | Medium | `Stack`, `Design` | [`solution`](./leetcode/0155-min-stack/solution.cpp) | 2020-06-19 |
| 0146 | [LRU Cache](https://leetcode.com/problems/lru-cache/) | Medium | `Hash Table`, `Linked List`, `Design` | [`solution`](./leetcode/0146-lru-cache/solution.cpp) | 2020-06-19 |
| 0191 | [Number of 1 Bits](https://leetcode.com/problems/number-of-1-bits/) | Easy | `Divide and Conquer`, `Bit Manipulation` | [`solution`](./leetcode/0191-number-of-1-bits/solution.cpp) | 2020-06-19 |
| 0131 | [Palindrome Partitioning](https://leetcode.com/problems/palindrome-partitioning/) | Medium | `String`, `Dynamic Programming`, `Backtracking` | [`solution`](./leetcode/0131-palindrome-partitioning/solution.cpp) | 2020-06-17 |
| 0069 | [Sqrt(x)](https://leetcode.com/problems/sqrtx/) | Easy | `Math`, `Binary Search`, `Newton's Method` | [`solution`](./leetcode/0069-sqrtx/solution.cpp) | 2020-06-17 |
| 0060 | [Permutation Sequence](https://leetcode.com/problems/permutation-sequence/) | Hard | `Math`, `Recursion` | [`solution`](./leetcode/0060-permutation-sequence/solution.cpp) | 2020-06-17 |
| 0216 | [Combination Sum III](https://leetcode.com/problems/combination-sum-iii/) | Medium | `Array`, `Backtracking` | [`solution`](./leetcode/0216-combination-sum-iii/solution.cpp) | 2020-06-17 |
| 0040 | [Combination Sum II](https://leetcode.com/problems/combination-sum-ii/) | Medium | `Array`, `Backtracking` | [`solution`](./leetcode/0040-combination-sum-ii/solution.cpp) | 2020-06-17 |
| 0039 | [Combination Sum](https://leetcode.com/problems/combination-sum/) | Medium | `Array`, `Backtracking` | [`solution`](./leetcode/0039-combination-sum/solution.cpp) | 2020-06-17 |
| 0037 | [Sudoku Solver](https://leetcode.com/problems/sudoku-solver/) | Hard | `Array`, `Hash Table`, `Backtracking` | [`solution`](./leetcode/0037-sudoku-solver/solution.cpp) | 2020-06-17 |
| 0052 | [N-Queens II](https://leetcode.com/problems/n-queens-ii/) | Hard | `Backtracking`, `Algorithm X` | [`solution`](./leetcode/0052-n-queens-ii/solution.cpp) | 2020-06-16 |
| 0051 | [N-Queens](https://leetcode.com/problems/n-queens/) | Hard | `Array`, `Backtracking`, `Algorithm X` | [`solution`](./leetcode/0051-n-queens/solution.cpp) | 2020-06-16 |
| 0046 | [Permutations](https://leetcode.com/problems/permutations/) | Medium | `Array`, `Backtracking` | [`solution`](./leetcode/0046-permutations/solution.cpp) | 2020-06-16 |
| 0452 | [Minimum Number of Arrows to Burst Balloons](https://leetcode.com/problems/minimum-number-of-arrows-to-burst-balloons/) | Medium | `Array`, `Greedy`, `Sorting` | [`solution`](./leetcode/0452-minimum-number-of-arrows-to-burst-balloons/solution.cpp) | 2020-06-16 |
| 0485 | [Max Consecutive Ones](https://leetcode.com/problems/max-consecutive-ones/) | Easy | `Array` | [`solution`](./leetcode/0485-max-consecutive-ones/solution.cpp) | 2020-06-15 |
| 0026 | [Remove Duplicates from Sorted Array](https://leetcode.com/problems/remove-duplicates-from-sorted-array/) | Easy | `Array`, `Two Pointers` | [`solution`](./leetcode/0026-remove-duplicates-from-sorted-array/solution.cpp) | 2020-06-15 |
| 0042 | [Trapping Rain Water](https://leetcode.com/problems/trapping-rain-water/) | Hard | `Array`, `Two Pointers`, `Dynamic Programming` | [`solution`](./leetcode/0042-trapping-rain-water/solution.cpp) | 2020-06-15 |
| 0015 | [3Sum](https://leetcode.com/problems/3sum/) | Medium | `Array`, `Two Pointers`, `Sorting` | [`solution`](./leetcode/0015-3sum/solution.cpp) | 2020-06-15 |
| 0061 | [Rotate List](https://leetcode.com/problems/rotate-list/) | Medium | `Linked List`, `Two Pointers` | [`solution`](./leetcode/0061-rotate-list/solution.cpp) | 2020-06-15 |
| 0430 | [Flatten a Multilevel Doubly Linked List](https://leetcode.com/problems/flatten-a-multilevel-doubly-linked-list/) | Medium | `Linked List`, `Depth-First Search`, `Doubly-Linked List` | [`solution`](./leetcode/0430-flatten-a-multilevel-doubly-linked-list/solution.cpp) | 2020-06-15 |
| 0142 | [Linked List Cycle II](https://leetcode.com/problems/linked-list-cycle-ii/) | Medium | `Hash Table`, `Linked List`, `Two Pointers` | [`solution`](./leetcode/0142-linked-list-cycle-ii/solution.cpp) | 2020-06-15 |
| 0141 | [Linked List Cycle](https://leetcode.com/problems/linked-list-cycle/) | Easy | `Hash Table`, `Linked List`, `Two Pointers` | [`solution`](./leetcode/0141-linked-list-cycle/solution.cpp) | 2020-06-15 |
| 0234 | [Palindrome Linked List](https://leetcode.com/problems/palindrome-linked-list/) | Easy | `Linked List`, `Two Pointers`, `Stack` | [`solution`](./leetcode/0234-palindrome-linked-list/solution.cpp) | 2020-06-14 |
| 0160 | [Intersection of Two Linked Lists](https://leetcode.com/problems/intersection-of-two-linked-lists/) | Easy | `Hash Table`, `Linked List`, `Two Pointers` | [`solution`](./leetcode/0160-intersection-of-two-linked-lists/solution.cpp) | 2020-06-14 |
| 0002 | [Add Two Numbers](https://leetcode.com/problems/add-two-numbers/) | Medium | `Linked List`, `Math`, `Recursion` | [`solution`](./leetcode/0002-add-two-numbers/solution.cpp) | 2020-06-14 |
| 0237 | [Delete Node in a Linked List](https://leetcode.com/problems/delete-node-in-a-linked-list/) | Medium | `Linked List` | [`solution`](./leetcode/0237-delete-node-in-a-linked-list/solution.cpp) | 2020-06-14 |
| 0019 | [Remove Nth Node From End of List](https://leetcode.com/problems/remove-nth-node-from-end-of-list/) | Medium | `Linked List`, `Two Pointers` | [`solution`](./leetcode/0019-remove-nth-node-from-end-of-list/solution.cpp) | 2020-06-14 |
| 1482 | [Minimum Number of Days to Make m Bouquets](https://leetcode.com/problems/minimum-number-of-days-to-make-m-bouquets/) | Medium | `Array`, `Binary Search` | [`solution`](./leetcode/1482-minimum-number-of-days-to-make-m-bouquets/solution.cpp) | 2020-06-14 |
| 1481 | [Least Number of Unique Integers after K Removals](https://leetcode.com/problems/least-number-of-unique-integers-after-k-removals/) | Medium | `Array`, `Hash Table`, `Greedy` | [`solution`](./leetcode/1481-least-number-of-unique-integers-after-k-removals/solution.cpp) | 2020-06-14 |
| 1480 | [Running Sum of 1d Array](https://leetcode.com/problems/running-sum-of-1d-array/) | Easy | `Array`, `Prefix Sum` | [`solution`](./leetcode/1480-running-sum-of-1d-array/solution.cpp) | 2020-06-14 |
| 0021 | [Merge Two Sorted Lists](https://leetcode.com/problems/merge-two-sorted-lists/) | Easy | `Linked List`, `Recursion` | [`solution`](./leetcode/0021-merge-two-sorted-lists/solution.cpp) | 2020-06-13 |
| 0876 | [Middle of the Linked List](https://leetcode.com/problems/middle-of-the-linked-list/) | Easy | `Linked List`, `Two Pointers` | [`solution`](./leetcode/0876-middle-of-the-linked-list/solution.cpp) | 2020-06-13 |
| 0206 | [Reverse Linked List](https://leetcode.com/problems/reverse-linked-list/) | Easy | `Linked List`, `Recursion` | [`solution`](./leetcode/0206-reverse-linked-list/solution.cpp) | 2020-06-12 |
| 1310 | [XOR Queries of a Subarray](https://leetcode.com/problems/xor-queries-of-a-subarray/) | Medium | `Array`, `Bit Manipulation`, `Prefix Sum` | [`solution`](./leetcode/1310-xor-queries-of-a-subarray/solution.cpp) | 2020-06-12 |
| 0560 | [Subarray Sum Equals K](https://leetcode.com/problems/subarray-sum-equals-k/) | Medium | `Array`, `Hash Table`, `Prefix Sum` | [`solution`](./leetcode/0560-subarray-sum-equals-k/solution.cpp) | 2020-06-12 |
| 0003 | [Longest Substring Without Repeating Characters](https://leetcode.com/problems/longest-substring-without-repeating-characters/) | Medium | `Hash Table`, `String`, `Sliding Window` | [`solution`](./leetcode/0003-longest-substring-without-repeating-characters/solution.cpp) | 2020-06-12 |
| 0128 | [Longest Consecutive Sequence](https://leetcode.com/problems/longest-consecutive-sequence/) | Medium | `Array`, `Hash Table`, `Union-Find` | [`solution`](./leetcode/0128-longest-consecutive-sequence/solution.cpp) | 2020-06-12 |
| 0018 | [4Sum](https://leetcode.com/problems/4sum/) | Medium | `Array`, `Two Pointers`, `Sorting` | [`solution`](./leetcode/0018-4sum/solution.cpp) | 2020-06-12 |
| 0231 | [Power of Two](https://leetcode.com/problems/power-of-two/) | Easy | `Math`, `Bit Manipulation`, `Recursion` | [`solution`](./leetcode/0231-power-of-two/solution.cpp) | 2020-06-11 |
| 0172 | [Factorial Trailing Zeroes](https://leetcode.com/problems/factorial-trailing-zeroes/) | Medium | `Math` | [`solution`](./leetcode/0172-factorial-trailing-zeroes/solution.cpp) | 2020-06-11 |
| 0050 | [Pow(x, n)](https://leetcode.com/problems/powx-n/) | Medium | `Math`, `Recursion` | [`solution`](./leetcode/0050-powx-n/solution.cpp) | 2020-06-11 |
| 0048 | [Rotate Image](https://leetcode.com/problems/rotate-image/) | Medium | `Array`, `Math`, `Matrix` | [`solution`](./leetcode/0048-rotate-image/solution.cpp) | 2020-06-11 |
| 0031 | [Next Permutation](https://leetcode.com/problems/next-permutation/) | Medium | `Array`, `Two Pointers` | [`solution`](./leetcode/0031-next-permutation/solution.cpp) | 2020-06-11 |
| 0118 | [Pascal's Triangle](https://leetcode.com/problems/pascals-triangle/) | Easy | `Array`, `Dynamic Programming` | [`solution`](./leetcode/0118-pascals-triangle/solution.cpp) | 2020-06-11 |
| 0073 | [Set Matrix Zeroes](https://leetcode.com/problems/set-matrix-zeroes/) | Medium | `Array`, `Hash Table`, `Matrix` | [`solution`](./leetcode/0073-set-matrix-zeroes/solution.cpp) | 2020-06-11 |
| 0056 | [Merge Intervals](https://leetcode.com/problems/merge-intervals/) | Medium | `Array`, `Sorting`, `Quicksort` | [`solution`](./leetcode/0056-merge-intervals/solution.cpp) | 2020-06-11 |
| 0088 | [Merge Sorted Array](https://leetcode.com/problems/merge-sorted-array/) | Easy | `Array`, `Two Pointers`, `Sorting` | [`solution`](./leetcode/0088-merge-sorted-array/solution.cpp) | 2020-06-11 |
| 0268 | [Missing Number](https://leetcode.com/problems/missing-number/) | Easy | `Array`, `Hash Table`, `Math` | [`solution`](./leetcode/0268-missing-number/solution.cpp) | 2020-06-10 |
| 0075 | [Sort Colors](https://leetcode.com/problems/sort-colors/) | Medium | `Array`, `Two Pointers`, `Sorting` | [`solution`](./leetcode/0075-sort-colors/solution.cpp) | 2020-06-10 |
| 1029 | [Two City Scheduling](https://leetcode.com/problems/two-city-scheduling/) | Medium | `Array`, `Greedy`, `Sorting` | [`solution`](./leetcode/1029-two-city-scheduling/solution.cpp) | 2020-06-07 |
| 0518 | [Coin Change II](https://leetcode.com/problems/coin-change-ii/) | Medium | `Array`, `Dynamic Programming`, `Knapsack Problem` | [`solution`](./leetcode/0518-coin-change-ii/solution.cpp) | 2020-06-07 |
| 0344 | [Reverse String](https://leetcode.com/problems/reverse-string/) | Easy | `Two Pointers`, `String` | [`solution`](./leetcode/0344-reverse-string/solution.cpp) | 2020-06-07 |
| 0406 | [Queue Reconstruction by Height](https://leetcode.com/problems/queue-reconstruction-by-height/) | Medium | `Array`, `Binary Indexed Tree`, `Segment Tree` | [`solution`](./leetcode/0406-queue-reconstruction-by-height/solution.cpp) | 2020-06-07 |
| 0226 | [Invert Binary Tree](https://leetcode.com/problems/invert-binary-tree/) | Easy | `Tree`, `Depth-First Search`, `Breadth-First Search` | [`solution`](./leetcode/0226-invert-binary-tree/solution.cpp) | 2020-06-07 |
| 1472 | [Design Browser History](https://leetcode.com/problems/design-browser-history/) | Medium | `Array`, `Linked List`, `Stack` | [`solution`](./leetcode/1472-design-browser-history/solution.cpp) | 2020-06-07 |
| 1471 | [The k Strongest Values in an Array](https://leetcode.com/problems/the-k-strongest-values-in-an-array/) | Medium | `Array`, `Two Pointers`, `Sorting` | [`solution`](./leetcode/1471-the-k-strongest-values-in-an-array/solution.cpp) | 2020-06-07 |
| 1470 | [Shuffle the Array](https://leetcode.com/problems/shuffle-the-array/) | Easy | `Array` | [`solution`](./leetcode/1470-shuffle-the-array/solution.cpp) | 2020-06-07 |
| 0188 | [Best Time to Buy and Sell Stock IV](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-iv/) | Hard | `Array`, `Dynamic Programming` | [`solution`](./leetcode/0188-best-time-to-buy-and-sell-stock-iv/solution.cpp) | 2020-05-29 |
| 0123 | [Best Time to Buy and Sell Stock III](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-iii/) | Hard | `Array`, `Dynamic Programming` | [`solution`](./leetcode/0123-best-time-to-buy-and-sell-stock-iii/solution.cpp) | 2020-05-29 |
| 0309 | [Best Time to Buy and Sell Stock with Cooldown](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-with-cooldown/) | Medium | `Array`, `Dynamic Programming` | [`solution`](./leetcode/0309-best-time-to-buy-and-sell-stock-with-cooldown/solution.cpp) | 2020-05-29 |
| 0122 | [Best Time to Buy and Sell Stock II](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-ii/) | Medium | `Array`, `Dynamic Programming`, `Greedy` | [`solution`](./leetcode/0122-best-time-to-buy-and-sell-stock-ii/solution.cpp) | 2020-05-29 |
| 0714 | [Best Time to Buy and Sell Stock with Transaction Fee](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-with-transaction-fee/) | Medium | `Array`, `Dynamic Programming`, `Greedy` | [`solution`](./leetcode/0714-best-time-to-buy-and-sell-stock-with-transaction-fee/solution.cpp) | 2020-05-29 |
| 0121 | [Best Time to Buy and Sell Stock](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/) | Easy | `Array`, `Dynamic Programming` | [`solution`](./leetcode/0121-best-time-to-buy-and-sell-stock/solution.cpp) | 2020-05-28 |
| 0198 | [House Robber](https://leetcode.com/problems/house-robber/) | Medium | `Array`, `Dynamic Programming` | [`solution`](./leetcode/0198-house-robber/solution.cpp) | 2020-05-28 |
| 0312 | [Burst Balloons](https://leetcode.com/problems/burst-balloons/) | Hard | `Array`, `Dynamic Programming` | [`solution`](./leetcode/0312-burst-balloons/solution.cpp) | 2020-05-28 |
| 1000 | [Minimum Cost to Merge Stones](https://leetcode.com/problems/minimum-cost-to-merge-stones/) | Hard | `Array`, `Dynamic Programming`, `Prefix Sum` | [`solution`](./leetcode/1000-minimum-cost-to-merge-stones/solution.cpp) | 2020-05-28 |
| 1039 | [Minimum Score Triangulation of Polygon](https://leetcode.com/problems/minimum-score-triangulation-of-polygon/) | Medium | `Array`, `Dynamic Programming`, `Triangulation` | [`solution`](./leetcode/1039-minimum-score-triangulation-of-polygon/solution.cpp) | 2020-05-27 |
| 0096 | [Unique Binary Search Trees](https://leetcode.com/problems/unique-binary-search-trees/) | Medium | `Math`, `Dynamic Programming`, `Tree` | [`solution`](./leetcode/0096-unique-binary-search-trees/solution.cpp) | 2020-05-27 |
| 1130 | [Minimum Cost Tree From Leaf Values](https://leetcode.com/problems/minimum-cost-tree-from-leaf-values/) | Medium | `Array`, `Dynamic Programming`, `Stack` | [`solution`](./leetcode/1130-minimum-cost-tree-from-leaf-values/solution.cpp) | 2020-05-27 |
| 1220 | [Count Vowels Permutation](https://leetcode.com/problems/count-vowels-permutation/) | Hard | `Dynamic Programming` | [`solution`](./leetcode/1220-count-vowels-permutation/solution.cpp) | 2020-05-26 |
| 1269 | [Number of Ways to Stay in the Same Place After Some Steps](https://leetcode.com/problems/number-of-ways-to-stay-in-the-same-place-after-some-steps/) | Hard | `Dynamic Programming` | [`solution`](./leetcode/1269-number-of-ways-to-stay-in-the-same-place-after-some-steps/solution.cpp) | 2020-05-26 |
| 0174 | [Dungeon Game](https://leetcode.com/problems/dungeon-game/) | Hard | `Array`, `Dynamic Programming`, `Matrix` | [`solution`](./leetcode/0174-dungeon-game/solution.cpp) | 2020-05-26 |
| 1458 | [Max Dot Product of Two Subsequences](https://leetcode.com/problems/max-dot-product-of-two-subsequences/) | Hard | `Array`, `Dynamic Programming`, `Longest Common Subsequence` | [`solution`](./leetcode/1458-max-dot-product-of-two-subsequences/solution.cpp) | 2020-05-24 |
| 1457 | [Pseudo-Palindromic Paths in a Binary Tree](https://leetcode.com/problems/pseudo-palindromic-paths-in-a-binary-tree/) | Medium | `Bit Manipulation`, `Tree`, `Depth-First Search` | [`solution`](./leetcode/1457-pseudo-palindromic-paths-in-a-binary-tree/solution.cpp) | 2020-05-24 |
| 1456 | [Maximum Number of Vowels in a Substring of Given Length](https://leetcode.com/problems/maximum-number-of-vowels-in-a-substring-of-given-length/) | Medium | `String`, `Sliding Window` | [`solution`](./leetcode/1456-maximum-number-of-vowels-in-a-substring-of-given-length/solution.cpp) | 2020-05-24 |
| 1455 | [Check If a Word Occurs As a Prefix of Any Word in a Sentence](https://leetcode.com/problems/check-if-a-word-occurs-as-a-prefix-of-any-word-in-a-sentence/) | Easy | `Two Pointers`, `String`, `String Matching` | [`solution`](./leetcode/1455-check-if-a-word-occurs-as-a-prefix-of-any-word-in-a-sentence/solution.cpp) | 2020-05-24 |
| 0712 | [Minimum ASCII Delete Sum for Two Strings](https://leetcode.com/problems/minimum-ascii-delete-sum-for-two-strings/) | Medium | `String`, `Dynamic Programming`, `Longest Common Subsequence` | [`solution`](./leetcode/0712-minimum-ascii-delete-sum-for-two-strings/solution.cpp) | 2020-05-23 |
| 0072 | [Edit Distance](https://leetcode.com/problems/edit-distance/) | Medium | `String`, `Dynamic Programming` | [`solution`](./leetcode/0072-edit-distance/solution.cpp) | 2020-05-22 |
| 1143 | [Longest Common Subsequence](https://leetcode.com/problems/longest-common-subsequence/) | Medium | `String`, `Dynamic Programming`, `Longest Common Subsequence` | [`solution`](./leetcode/1143-longest-common-subsequence/solution.cpp) | 2020-05-22 |
| 0576 | [Out of Boundary Paths](https://leetcode.com/problems/out-of-boundary-paths/) | Medium | `Dynamic Programming` | [`solution`](./leetcode/0576-out-of-boundary-paths/solution.cpp) | 2020-05-22 |
| 0063 | [Unique Paths II](https://leetcode.com/problems/unique-paths-ii/) | Medium | `Array`, `Dynamic Programming`, `Matrix` | [`solution`](./leetcode/0063-unique-paths-ii/solution.cpp) | 2020-05-22 |
| 0790 | [Domino and Tromino Tiling](https://leetcode.com/problems/domino-and-tromino-tiling/) | Medium | `Dynamic Programming` | [`solution`](./leetcode/0790-domino-and-tromino-tiling/solution.cpp) | 2020-05-21 |
| 0935 | [Knight Dialer](https://leetcode.com/problems/knight-dialer/) | Medium | `Dynamic Programming` | [`solution`](./leetcode/0935-knight-dialer/solution.cpp) | 2020-05-21 |
| 0416 | [Partition Equal Subset Sum](https://leetcode.com/problems/partition-equal-subset-sum/) | Medium | `Array`, `Dynamic Programming`, `Knapsack Problem` | [`solution`](./leetcode/0416-partition-equal-subset-sum/solution.cpp) | 2020-05-21 |
| 0494 | [Target Sum](https://leetcode.com/problems/target-sum/) | Medium | `Array`, `Dynamic Programming`, `Backtracking` | [`solution`](./leetcode/0494-target-sum/solution.cpp) | 2020-05-21 |
| 0377 | [Combination Sum IV](https://leetcode.com/problems/combination-sum-iv/) | Medium | `Array`, `Dynamic Programming` | [`solution`](./leetcode/0377-combination-sum-iv/solution.cpp) | 2020-05-21 |
| 0688 | [Knight Probability in Chessboard](https://leetcode.com/problems/knight-probability-in-chessboard/) | Medium | `Dynamic Programming` | [`solution`](./leetcode/0688-knight-probability-in-chessboard/solution.cpp) | 2020-05-21 |
| 1155 | [Number of Dice Rolls With Target Sum](https://leetcode.com/problems/number-of-dice-rolls-with-target-sum/) | Medium | `Dynamic Programming` | [`solution`](./leetcode/1155-number-of-dice-rolls-with-target-sum/solution.cpp) | 2020-05-21 |
| 0062 | [Unique Paths](https://leetcode.com/problems/unique-paths/) | Medium | `Math`, `Dynamic Programming`, `Combinatorics` | [`solution`](./leetcode/0062-unique-paths/solution.cpp) | 2020-05-20 |
| 0474 | [Ones and Zeroes](https://leetcode.com/problems/ones-and-zeroes/) | Medium | `Array`, `String`, `Dynamic Programming` | [`solution`](./leetcode/0474-ones-and-zeroes/solution.cpp) | 2020-05-20 |
| 1049 | [Last Stone Weight II](https://leetcode.com/problems/last-stone-weight-ii/) | Medium | `Array`, `Dynamic Programming`, `Knapsack Problem` | [`solution`](./leetcode/1049-last-stone-weight-ii/solution.cpp) | 2020-05-20 |
| 0221 | [Maximal Square](https://leetcode.com/problems/maximal-square/) | Medium | `Array`, `Dynamic Programming`, `Matrix` | [`solution`](./leetcode/0221-maximal-square/solution.cpp) | 2020-05-19 |
| 0120 | [Triangle](https://leetcode.com/problems/triangle/) | Medium | `Array`, `Dynamic Programming` | [`solution`](./leetcode/0120-triangle/solution.cpp) | 2020-05-19 |
| 0650 | [2 Keys Keyboard](https://leetcode.com/problems/2-keys-keyboard/) | Medium | `Math`, `Dynamic Programming` | [`solution`](./leetcode/0650-2-keys-keyboard/solution.cpp) | 2020-05-19 |
| 0279 | [Perfect Squares](https://leetcode.com/problems/perfect-squares/) | Medium | `Math`, `Dynamic Programming`, `Breadth-First Search` | [`solution`](./leetcode/0279-perfect-squares/solution.cpp) | 2020-05-19 |
| 0983 | [Minimum Cost For Tickets](https://leetcode.com/problems/minimum-cost-for-tickets/) | Medium | `Array`, `Dynamic Programming` | [`solution`](./leetcode/0983-minimum-cost-for-tickets/solution.cpp) | 2020-05-19 |
| 0931 | [Minimum Falling Path Sum](https://leetcode.com/problems/minimum-falling-path-sum/) | Medium | `Array`, `Dynamic Programming`, `Matrix` | [`solution`](./leetcode/0931-minimum-falling-path-sum/solution.cpp) | 2020-05-19 |
| 0322 | [Coin Change](https://leetcode.com/problems/coin-change/) | Medium | `Array`, `Dynamic Programming`, `Breadth-First Search` | [`solution`](./leetcode/0322-coin-change/solution.cpp) | 2020-05-18 |
| 0064 | [Minimum Path Sum](https://leetcode.com/problems/minimum-path-sum/) | Medium | `Array`, `Dynamic Programming`, `Matrix` | [`solution`](./leetcode/0064-minimum-path-sum/solution.cpp) | 2020-05-18 |
| 1277 | [Count Square Submatrices with All Ones](https://leetcode.com/problems/count-square-submatrices-with-all-ones/) | Medium | `Array`, `Dynamic Programming`, `Matrix` | [`solution`](./leetcode/1277-count-square-submatrices-with-all-ones/solution.cpp) | 2020-05-17 |
| 0516 | [Longest Palindromic Subsequence](https://leetcode.com/problems/longest-palindromic-subsequence/) | Medium | `String`, `Dynamic Programming` | [`solution`](./leetcode/0516-longest-palindromic-subsequence/solution.cpp) | 2020-05-16 |
| 0680 | [Valid Palindrome II](https://leetcode.com/problems/valid-palindrome-ii/) | Easy | `Two Pointers`, `String`, `Greedy` | [`solution`](./leetcode/0680-valid-palindrome-ii/solution.cpp) | 2020-05-16 |
| 0540 | [Single Element in a Sorted Array](https://leetcode.com/problems/single-element-in-a-sorted-array/) | Medium | `Array`, `Binary Search` | [`solution`](./leetcode/0540-single-element-in-a-sorted-array/solution.cpp) | 2020-05-13 |
| 0303 | [Range Sum Query - Immutable](https://leetcode.com/problems/range-sum-query-immutable/) | Easy | `Array`, `Design`, `Prefix Sum` | [`solution`](./leetcode/0303-range-sum-query-immutable/solution.cpp) | 2020-05-13 |
| 0392 | [Is Subsequence](https://leetcode.com/problems/is-subsequence/) | Easy | `Two Pointers`, `String`, `Dynamic Programming` | [`solution`](./leetcode/0392-is-subsequence/solution.cpp) | 2020-05-13 |
| 0053 | [Maximum Subarray](https://leetcode.com/problems/maximum-subarray/) | Medium | `Array`, `Divide and Conquer`, `Dynamic Programming` | [`solution`](./leetcode/0053-maximum-subarray/solution.cpp) | 2020-05-13 |
| 0070 | [Climbing Stairs](https://leetcode.com/problems/climbing-stairs/) | Easy | `Math`, `Dynamic Programming`, `Memoization` | [`solution`](./leetcode/0070-climbing-stairs/solution.cpp) | 2020-05-13 |
| 0746 | [Min Cost Climbing Stairs](https://leetcode.com/problems/min-cost-climbing-stairs/) | Easy | `Array`, `Dynamic Programming` | [`solution`](./leetcode/0746-min-cost-climbing-stairs/solution.cpp) | 2020-05-13 |
| 1025 | [Divisor Game](https://leetcode.com/problems/divisor-game/) | Easy | `Math`, `Dynamic Programming`, `Brainteaser` | [`solution`](./leetcode/1025-divisor-game/solution.cpp) | 2020-05-13 |
| 0733 | [Flood Fill](https://leetcode.com/problems/flood-fill/) | Easy | `Array`, `Depth-First Search`, `Breadth-First Search` | [`solution`](./leetcode/0733-flood-fill/solution.cpp) | 2020-05-12 |
| 0997 | [Find the Town Judge](https://leetcode.com/problems/find-the-town-judge/) | Easy | `Array`, `Hash Table`, `Graph Theory` | [`solution`](./leetcode/0997-find-the-town-judge/solution.cpp) | 2020-05-11 |
| 1108 | [Defanging an IP Address](https://leetcode.com/problems/defanging-an-ip-address/) | Easy | `String` | [`solution`](./leetcode/1108-defanging-an-ip-address/solution.cpp) | 2020-05-11 |
| 1232 | [Check If It Is a Straight Line](https://leetcode.com/problems/check-if-it-is-a-straight-line/) | Easy | `Array`, `Math`, `Geometry` | [`solution`](./leetcode/1232-check-if-it-is-a-straight-line/solution.cpp) | 2020-05-09 |
| 0367 | [Valid Perfect Square](https://leetcode.com/problems/valid-perfect-square/) | Easy | `Math`, `Binary Search` | [`solution`](./leetcode/0367-valid-perfect-square/solution.cpp) | 2020-05-09 |
| 1438 | [Longest Continuous Subarray With Absolute Diff Less Than or Equal to Limit](https://leetcode.com/problems/longest-continuous-subarray-with-absolute-diff-less-than-or-equal-to-limit/) | Medium | `Array`, `Queue`, `Sliding Window` | [`solution`](./leetcode/1438-longest-continuous-subarray-with-absolute-diff-less-than-or-equal-to-limit/solution.cpp) | 2020-05-08 |
| 1437 | [Check If All 1's Are at Least Length K Places Away](https://leetcode.com/problems/check-if-all-1s-are-at-least-length-k-places-away/) | Easy | `Array` | [`solution`](./leetcode/1437-check-if-all-1s-are-at-least-length-k-places-away/solution.cpp) | 2020-05-08 |
| 1436 | [Destination City](https://leetcode.com/problems/destination-city/) | Easy | `Array`, `Hash Table`, `String` | [`solution`](./leetcode/1436-destination-city/solution.cpp) | 2020-05-08 |
| 0993 | [Cousins in Binary Tree](https://leetcode.com/problems/cousins-in-binary-tree/) | Easy | `Tree`, `Depth-First Search`, `Breadth-First Search` | [`solution`](./leetcode/0993-cousins-in-binary-tree/solution.cpp) | 2020-05-08 |
| 0169 | [Majority Element](https://leetcode.com/problems/majority-element/) | Easy | `Array`, `Hash Table`, `Divide and Conquer` | [`solution`](./leetcode/0169-majority-element/solution.cpp) | 2020-05-07 |
| 0387 | [First Unique Character in a String](https://leetcode.com/problems/first-unique-character-in-a-string/) | Easy | `Hash Table`, `String`, `Queue` | [`solution`](./leetcode/0387-first-unique-character-in-a-string/solution.cpp) | 2020-05-07 |
| 0476 | [Number Complement](https://leetcode.com/problems/number-complement/) | Easy | `Bit Manipulation` | [`solution`](./leetcode/0476-number-complement/solution.cpp) | 2020-05-07 |
| 0383 | [Ransom Note](https://leetcode.com/problems/ransom-note/) | Easy | `Hash Table`, `String`, `Counting` | [`solution`](./leetcode/0383-ransom-note/solution.cpp) | 2020-05-07 |
| 0771 | [Jewels and Stones](https://leetcode.com/problems/jewels-and-stones/) | Easy | `Hash Table`, `String` | [`solution`](./leetcode/0771-jewels-and-stones/solution.cpp) | 2020-05-07 |
| 0278 | [First Bad Version](https://leetcode.com/problems/first-bad-version/) | Easy | `Binary Search`, `Interactive` | [`solution`](./leetcode/0278-first-bad-version/solution.cpp) | 2020-05-07 |
| 0134 | [Gas Station](https://leetcode.com/problems/gas-station/) | Medium | `Array`, `Greedy` | [`solution`](./leetcode/0134-gas-station/solution.cpp) | 2020-04-23 |
| 0001 | [Two Sum](https://leetcode.com/problems/two-sum/) | Easy | `Array`, `Hash Table` | [`solution`](./leetcode/0001-two-sum/solution.cpp) | 2020-03-18 |
| 0041 | [First Missing Positive](https://leetcode.com/problems/first-missing-positive/) | Hard | `Array`, `Hash Table` | [`solution`](./leetcode/0041-first-missing-positive/solution.cpp) | 2020-03-18 |

---

<!-- HARWEST_ARCHIVE_START -->
<details>
<summary><strong>Codeforces & AtCoder Archive (796 Solutions — Sep 2018 – Oct 2021)</strong></summary>

<details>
<summary><strong>Codeforces & AtCoder Archive (796 Solutions — Sep 2018 – Oct 2021)</strong></summary>

## Contents

| # | Title | Solution | Tags | Submitted |
|---| ----- | -------- | ---- | --------- |
796 | [D - Play Train](https://atcoder.jp/contests/abc225/tasks/abc225_d) | [C++ (GCC 9.2.1)](./atcoder/abc225/D.cpp) | `AtCoder` `*400` | Oct/30/2021 18:09 | 
795 | [C - Calendar Validator](https://atcoder.jp/contests/abc225/tasks/abc225_c) | [C++ (GCC 9.2.1)](./atcoder/abc225/C.cpp) | `AtCoder` `*300` | Oct/30/2021 17:48 | 
794 | [B - Star or Not](https://atcoder.jp/contests/abc225/tasks/abc225_b) | [C++ (GCC 9.2.1)](./atcoder/abc225/B.cpp) | `AtCoder` `*200` | Oct/30/2021 17:36 | 
793 | [A - Distinct Strings](https://atcoder.jp/contests/abc225/tasks/abc225_a) | [C++ (GCC 9.2.1)](./atcoder/abc225/A.cpp) | `AtCoder` `*100` | Oct/30/2021 17:32 | 
792 | [D - Another Problem About Dividing Numbers](https://codeforces.com/contest/1538/problem/D) | [GNU C++17](./codeforces/1538/D.cpp) | `constructive algorithms` `math` `number theory` `*1700` | Sep/27/2021 10:47 | 
791 | [F - Distance Sums 2](https://atcoder.jp/contests/abc220/tasks/abc220_f) | [C++ (GCC 9.2.1)](./atcoder/abc220/F.cpp) | `AtCoder` `*500` | Sep/26/2021 19:03 | 
790 | [D - FG operation](https://atcoder.jp/contests/abc220/tasks/abc220_d) | [C++ (GCC 9.2.1)](./atcoder/abc220/D.cpp) | `AtCoder` `*400` | Sep/26/2021 18:34 | 
789 | [C - Long Sequence](https://atcoder.jp/contests/abc220/tasks/abc220_c) | [C++ (GCC 9.2.1)](./atcoder/abc220/C.cpp) | `AtCoder` `*300` | Sep/26/2021 17:46 | 
788 | [B - Base K](https://atcoder.jp/contests/abc220/tasks/abc220_b) | [C++ (GCC 9.2.1)](./atcoder/abc220/B.cpp) | `AtCoder` `*200` | Sep/26/2021 17:37 | 
787 | [A - Find Multiple](https://atcoder.jp/contests/abc220/tasks/abc220_a) | [C++ (GCC 9.2.1)](./atcoder/abc220/A.cpp) | `AtCoder` `*100` | Sep/26/2021 17:32 | 
786 | [D - Strange Lunchbox](https://atcoder.jp/contests/abc219/tasks/abc219_d) | [C++ (GCC 9.2.1)](./atcoder/abc219/D.cpp) | `AtCoder` `*400` | Sep/18/2021 18:07 | 
785 | [C - Neo-lexicographic Ordering](https://atcoder.jp/contests/abc219/tasks/abc219_c) | [C++ (GCC 9.2.1)](./atcoder/abc219/C.cpp) | `AtCoder` `*300` | Sep/18/2021 17:50 | 
784 | [B - Maritozzo](https://atcoder.jp/contests/abc219/tasks/abc219_b) | [C++ (GCC 9.2.1)](./atcoder/abc219/B.cpp) | `AtCoder` `*200` | Sep/18/2021 17:37 | 
783 | [A - AtCoder Quiz 2](https://atcoder.jp/contests/abc219/tasks/abc219_a) | [C++ (GCC 9.2.1)](./atcoder/abc219/A.cpp) | `AtCoder` `*100` | Sep/18/2021 17:34 | 
782 | [E - Destruction](https://atcoder.jp/contests/abc218/tasks/abc218_e) | [C++ (GCC 9.2.1)](./atcoder/abc218/E.cpp) | `AtCoder` `*500` | Sep/11/2021 18:50 | 
781 | [D - Rectangles](https://atcoder.jp/contests/abc218/tasks/abc218_d) | [C++ (GCC 9.2.1)](./atcoder/abc218/D.cpp) | `AtCoder` `*400` | Sep/11/2021 18:20 | 
780 | [B - qwerty](https://atcoder.jp/contests/abc218/tasks/abc218_b) | [C++ (GCC 9.2.1)](./atcoder/abc218/B.cpp) | `AtCoder` `*200` | Sep/11/2021 17:40 | 
779 | [A - Weather Forecast](https://atcoder.jp/contests/abc218/tasks/abc218_a) | [C++ (GCC 9.2.1)](./atcoder/abc218/A.cpp) | `AtCoder` `*100` | Sep/11/2021 17:37 | 
778 | [D - Beautiful Graph](https://codeforces.com/contest/1093/problem/D) | [GNU C++17](./codeforces/1093/D.cpp) | `dfs and similar` `graphs` `*1700` | Sep/11/2021 14:41 | 
777 | [Q - Flowers](https://atcoder.jp/contests/dp/tasks/dp_q) | [C++ (GCC 9.2.1)](./atcoder/dp/Q.cpp) | `AtCoder` `*100` | Sep/07/2021 22:39 | 
776 | [V - Subtree](https://atcoder.jp/contests/dp/tasks/dp_v) | [C++ (GCC 9.2.1)](./atcoder/dp/V.cpp) | `AtCoder` `*100` | Sep/07/2021 20:48 | 
775 | [U - Grouping](https://atcoder.jp/contests/dp/tasks/dp_u) | [C++ (GCC 9.2.1)](./atcoder/dp/U.cpp) | `AtCoder` `*100` | Sep/07/2021 03:29 | 
774 | [E - Sorting Queries](https://atcoder.jp/contests/abc217/tasks/abc217_e) | [C++ (GCC 9.2.1)](./atcoder/abc217/E.cpp) | `AtCoder` `*500` | Sep/04/2021 18:29 | 
773 | [D - Cutting Woods](https://atcoder.jp/contests/abc217/tasks/abc217_d) | [C++ (GCC 9.2.1)](./atcoder/abc217/D.cpp) | `AtCoder` `*400` | Sep/04/2021 17:48 | 
772 | [C - Inverse of Permutation](https://atcoder.jp/contests/abc217/tasks/abc217_c) | [C++ (GCC 9.2.1)](./atcoder/abc217/C.cpp) | `AtCoder` `*300` | Sep/04/2021 17:37 | 
771 | [B - AtCoder Quiz](https://atcoder.jp/contests/abc217/tasks/abc217_b) | [C++ (GCC 9.2.1)](./atcoder/abc217/B.cpp) | `AtCoder` `*200` | Sep/04/2021 17:34 | 
770 | [A - Lexicographic Order](https://atcoder.jp/contests/abc217/tasks/abc217_a) | [C++ (GCC 9.2.1)](./atcoder/abc217/A.cpp) | `AtCoder` `*100` | Sep/04/2021 17:31 | 
769 | [S - Digit Sum](https://atcoder.jp/contests/dp/tasks/dp_s) | [C++ (GCC 9.2.1)](./atcoder/dp/S.cpp) | `AtCoder` `*100` | Sep/02/2021 22:01 | 
768 | [J - Sushi](https://atcoder.jp/contests/dp/tasks/dp_j) | [C++ (GCC 9.2.1)](./atcoder/dp/J.cpp) | `AtCoder` `*100` | Sep/02/2021 19:41 | 
767 | [N - Slimes](https://atcoder.jp/contests/dp/tasks/dp_n) | [C++ (GCC 9.2.1)](./atcoder/dp/N.cpp) | `AtCoder` `*100` | Sep/02/2021 16:44 | 
766 | [M - Candies](https://atcoder.jp/contests/dp/tasks/dp_m) | [C++ (GCC 9.2.1)](./atcoder/dp/M.cpp) | `AtCoder` `*100` | Sep/02/2021 16:02 | 
765 | [E - Knapsack 2](https://atcoder.jp/contests/dp/tasks/dp_e) | [C++ (GCC 9.2.1)](./atcoder/dp/E.cpp) | `AtCoder` `*100` | Sep/02/2021 13:33 | 
764 | [R - Walk](https://atcoder.jp/contests/dp/tasks/dp_r) | [C++ (GCC 9.2.1)](./atcoder/dp/R.cpp) | `AtCoder` `*100` | Sep/02/2021 02:57 | 
763 | [P - Independent Set](https://atcoder.jp/contests/dp/tasks/dp_p) | [C++ (GCC 9.2.1)](./atcoder/dp/P.cpp) | `AtCoder` `*100` | Sep/01/2021 21:47 | 
762 | [O - Matching](https://atcoder.jp/contests/dp/tasks/dp_o) | [C++ (GCC 9.2.1)](./atcoder/dp/O.cpp) | `AtCoder` `*100` | Sep/01/2021 18:31 | 
761 | [L - Deque](https://atcoder.jp/contests/dp/tasks/dp_l) | [C++ (GCC 9.2.1)](./atcoder/dp/L.cpp) | `AtCoder` `*100` | Aug/31/2021 20:12 | 
760 | [K - Stones](https://atcoder.jp/contests/dp/tasks/dp_k) | [C++ (GCC 9.2.1)](./atcoder/dp/K.cpp) | `AtCoder` `*100` | Aug/31/2021 18:24 | 
759 | [G - Longest Path](https://atcoder.jp/contests/dp/tasks/dp_g) | [C++ (GCC 9.2.1)](./atcoder/dp/G.cpp) | `AtCoder` `*100` | Aug/31/2021 11:57 | 
758 | [E - Chain Contestant](https://atcoder.jp/contests/abc215/tasks/abc215_e) | [C++ (GCC 9.2.1)](./atcoder/abc215/E.cpp) | `AtCoder` `*500` | Aug/21/2021 18:36 | 
757 | [D - Coprime 2](https://atcoder.jp/contests/abc215/tasks/abc215_d) | [C++ (GCC 9.2.1)](./atcoder/abc215/D.cpp) | `AtCoder` `*400` | Aug/21/2021 18:05 | 
756 | [C - One More aab aba baa](https://atcoder.jp/contests/abc215/tasks/abc215_c) | [C++ (GCC 9.2.1)](./atcoder/abc215/C.cpp) | `AtCoder` `*300` | Aug/21/2021 17:38 | 
755 | [B - log2(N)](https://atcoder.jp/contests/abc215/tasks/abc215_b) | [C++ (GCC 9.2.1)](./atcoder/abc215/B.cpp) | `AtCoder` `*200` | Aug/21/2021 17:35 | 
754 | [A - Your First Judge](https://atcoder.jp/contests/abc215/tasks/abc215_a) | [C++ (GCC 9.2.1)](./atcoder/abc215/A.cpp) | `AtCoder` `*100` | Aug/21/2021 17:31 | 
753 | [E - Polycarp and String Transformation](https://codeforces.com/contest/1560/problem/E) | [GNU C++17](./codeforces/1560/E.cpp) | `binary search` `implementation` `sortings` `strings` `*1800` | Aug/20/2021 18:11 | 
752 | [D - Make a Power of Two](https://codeforces.com/contest/1560/problem/D) | [GNU C++17](./codeforces/1560/D.cpp) | `greedy` `math` `strings` `*1300` | Aug/18/2021 21:05 | 
751 | [C - Infinity Table](https://codeforces.com/contest/1560/problem/C) | [GNU C++17](./codeforces/1560/C.cpp) | `implementation` `math` `*800` | Aug/18/2021 20:35 | 
750 | [B - Who's Opposite?](https://codeforces.com/contest/1560/problem/B) | [GNU C++17](./codeforces/1560/B.cpp) | `math` `*800` | Aug/18/2021 20:17 | 
749 | [A - Dislike of Threes](https://codeforces.com/contest/1560/problem/A) | [GNU C++17](./codeforces/1560/A.cpp) | `implementation` `*800` | Aug/18/2021 20:09 | 
748 | [C - Unstable String](https://codeforces.com/contest/1535/problem/C) | [GNU C++17](./codeforces/1535/C.cpp) | `binary search` `dp` `greedy` `implementation` `strings` `two pointers` `*1400` | Aug/09/2021 19:25 | 
747 | [D - Takahashi Tour](https://atcoder.jp/contests/abc213/tasks/abc213_d) | [C++ (GCC 9.2.1)](./atcoder/abc213/D.cpp) | `AtCoder` `*400` | Aug/08/2021 18:15 | 
746 | [C - Reorder Cards](https://atcoder.jp/contests/abc213/tasks/abc213_c) | [C++ (GCC 9.2.1)](./atcoder/abc213/C.cpp) | `AtCoder` `*300` | Aug/08/2021 17:54 | 
745 | [B - Booby Prize](https://atcoder.jp/contests/abc213/tasks/abc213_b) | [C++ (GCC 9.2.1)](./atcoder/abc213/B.cpp) | `AtCoder` `*200` | Aug/08/2021 17:37 | 
744 | [A - Bitwise Exclusive Or](https://atcoder.jp/contests/abc213/tasks/abc213_a) | [C++ (GCC 9.2.1)](./atcoder/abc213/A.cpp) | `AtCoder` `*100` | Aug/08/2021 17:33 | 
743 | [D - Querying Multiset](https://atcoder.jp/contests/abc212/tasks/abc212_d) | [C++ (GCC 9.2.1)](./atcoder/abc212/D.cpp) | `AtCoder` `*400` | Jul/31/2021 18:14 | 
742 | [C - Min Difference](https://atcoder.jp/contests/abc212/tasks/abc212_c) | [C++ (GCC 9.2.1)](./atcoder/abc212/C.cpp) | `AtCoder` `*300` | Jul/31/2021 18:04 | 
741 | [B - Weak Password](https://atcoder.jp/contests/abc212/tasks/abc212_b) | [C++ (GCC 9.2.1)](./atcoder/abc212/B.cpp) | `AtCoder` `*200` | Jul/31/2021 17:48 | 
740 | [A - Alloy](https://atcoder.jp/contests/abc212/tasks/abc212_a) | [C++ (GCC 9.2.1)](./atcoder/abc212/A.cpp) | `AtCoder` `*100` | Jul/31/2021 17:38 | 
739 | [E - Air Conditioners](https://codeforces.com/contest/1547/problem/E) | [GNU C++17](./codeforces/1547/E.cpp) | `data structures` `dp` `implementation` `shortest paths` `sortings` `two pointers` `*1500` | Jul/10/2021 22:09 | 
738 | [D - Co-growing Sequence](https://codeforces.com/contest/1547/problem/D) | [GNU C++17](./codeforces/1547/D.cpp) | `bitmasks` `constructive algorithms` `greedy` `*1300` | Jul/10/2021 21:41 | 
737 | [C - Pair Programming](https://codeforces.com/contest/1547/problem/C) | [GNU C++17](./codeforces/1547/C.cpp) | `greedy` `two pointers` `*1100` | Jul/10/2021 21:05 | 
736 | [B - Alphabetical Strings](https://codeforces.com/contest/1547/problem/B) | [GNU C++17](./codeforces/1547/B.cpp) | `greedy` `implementation` `strings` `*800` | Jul/10/2021 20:34 | 
735 | [A - Shortest Path with Obstacle](https://codeforces.com/contest/1547/problem/A) | [GNU C++17](./codeforces/1547/A.cpp) | `implementation` `math` `*800` | Jul/10/2021 20:16 | 
734 | [D - Collision](https://atcoder.jp/contests/abc209/tasks/abc209_d) | [C++ (GCC 9.2.1)](./atcoder/abc209/D.cpp) | `AtCoder` `*400` | Jul/10/2021 18:09 | 
733 | [C - Not Equal](https://atcoder.jp/contests/abc209/tasks/abc209_c) | [C++ (GCC 9.2.1)](./atcoder/abc209/C.cpp) | `AtCoder` `*300` | Jul/10/2021 17:53 | 
732 | [B - Can you buy them all?](https://atcoder.jp/contests/abc209/tasks/abc209_b) | [C++ (GCC 9.2.1)](./atcoder/abc209/B.cpp) | `AtCoder` `*200` | Jul/10/2021 17:41 | 
731 | [A - Counting](https://atcoder.jp/contests/abc209/tasks/abc209_a) | [C++ (GCC 9.2.1)](./atcoder/abc209/A.cpp) | `AtCoder` `*100` | Jul/10/2021 17:35 | 
730 | [D - Kth Excluded](https://atcoder.jp/contests/abc205/tasks/abc205_d) | [C++ (GCC 9.2.1)](./atcoder/abc205/D.cpp) | `AtCoder` `*400` | Jun/13/2021 18:25 | 
729 | [C - POW](https://atcoder.jp/contests/abc205/tasks/abc205_c) | [C++ (GCC 9.2.1)](./atcoder/abc205/C.cpp) | `AtCoder` `*300` | Jun/13/2021 17:53 | 
728 | [B - Permutation Check](https://atcoder.jp/contests/abc205/tasks/abc205_b) | [C++ (GCC 9.2.1)](./atcoder/abc205/B.cpp) | `AtCoder` `*200` | Jun/13/2021 17:36 | 
727 | [A - kcal](https://atcoder.jp/contests/abc205/tasks/abc205_a) | [C++ (GCC 9.2.1)](./atcoder/abc205/A.cpp) | `AtCoder` `*100` | Jun/13/2021 17:34 | 
726 | [F - Interesting Function](https://codeforces.com/contest/1538/problem/F) | [GNU C++17](./codeforces/1538/F.cpp) | `binary search` `dp` `math` `number theory` `*1500` | Jun/10/2021 21:05 | 
725 | [C - Number of Pairs](https://codeforces.com/contest/1538/problem/C) | [GNU C++17](./codeforces/1538/C.cpp) | `binary search` `data structures` `math` `two pointers` `*1300` | Jun/10/2021 20:54 | 
724 | [B - Friends and Candies](https://codeforces.com/contest/1538/problem/B) | [GNU C++17](./codeforces/1538/B.cpp) | `greedy` `math` `*800` | Jun/10/2021 20:33 | 
723 | [A - Stone Game](https://codeforces.com/contest/1538/problem/A) | [GNU C++17](./codeforces/1538/A.cpp) | `brute force` `dp` `greedy` `*800` | Jun/10/2021 20:20 | 
722 | [C - Friends and Travel costs](https://atcoder.jp/contests/abc203/tasks/abc203_c) | [C++ (GCC 9.2.1)](./atcoder/abc203/C.cpp) | `AtCoder` `*300` | May/30/2021 17:50 | 
721 | [B - AtCoder Condominium](https://atcoder.jp/contests/abc203/tasks/abc203_b) | [C++ (GCC 9.2.1)](./atcoder/abc203/B.cpp) | `AtCoder` `*200` | May/30/2021 17:38 | 
720 | [A - Chinchirorin](https://atcoder.jp/contests/abc203/tasks/abc203_a) | [C++ (GCC 9.2.1)](./atcoder/abc203/A.cpp) | `AtCoder` `*100` | May/30/2021 17:34 | 
719 | [D - Armchairs](https://codeforces.com/contest/1525/problem/D) | [GNU C++17](./codeforces/1525/D.cpp) | `dp` `flows` `graph matchings` `greedy` `*1800` | May/16/2021 14:19 | 
718 | [B - Permutation Sort](https://codeforces.com/contest/1525/problem/B) | [GNU C++17](./codeforces/1525/B.cpp) | `constructive algorithms` `greedy` `*900` | May/16/2021 13:47 | 
717 | [A - Potion-making](https://codeforces.com/contest/1525/problem/A) | [GNU C++17](./codeforces/1525/A.cpp) | `math` `number theory` `*800` | May/16/2021 13:36 | 
716 | [D - Game in Momotetsu World](https://atcoder.jp/contests/abc201/tasks/abc201_d) | [C++ (GCC 9.2.1)](./atcoder/abc201/D.cpp) | `AtCoder` `*400` | May/15/2021 20:28 | 
715 | [C - Secret Number](https://atcoder.jp/contests/abc201/tasks/abc201_c) | [C++ (GCC 9.2.1)](./atcoder/abc201/C.cpp) | `AtCoder` `*300` | May/15/2021 18:29 | 
714 | [B - Do you know the second highest mountain?](https://atcoder.jp/contests/abc201/tasks/abc201_b) | [C++ (GCC 9.2.1)](./atcoder/abc201/B.cpp) | `AtCoder` `*200` | May/15/2021 17:37 | 
713 | [A - Tiny Arithmetic Sequence](https://atcoder.jp/contests/abc201/tasks/abc201_a) | [C++ (GCC 9.2.1)](./atcoder/abc201/A.cpp) | `AtCoder` `*100` | May/15/2021 17:34 | 
712 | [B - Sign of Friendship](https://atcoder.jp/contests/zone2021/tasks/zone2021_b) | [C++ (GCC 9.2.1)](./atcoder/zone2021/B.cpp) | `AtCoder` `*200` | May/01/2021 17:56 | 
711 | [A - UFO Invasion](https://atcoder.jp/contests/zone2021/tasks/zone2021_a) | [C++ (GCC 9.2.1)](./atcoder/zone2021/A.cpp) | `AtCoder` `*100` | May/01/2021 17:34 | 
710 | [D - Maximum Sum of Products](https://codeforces.com/contest/1519/problem/D) | [GNU C++17](./codeforces/1519/D.cpp) | `brute force` `dp` `implementation` `math` `two pointers` `*1600` | Apr/29/2021 23:21 | 
709 | [B - The Cake Is a Lie](https://codeforces.com/contest/1519/problem/B) | [GNU C++17](./codeforces/1519/B.cpp) | `dp` `math` `*800` | Apr/29/2021 20:18 | 
708 | [A - Red and Blue Beans](https://codeforces.com/contest/1519/problem/A) | [GNU C++17](./codeforces/1519/A.cpp) | `math` `*800` | Apr/29/2021 20:10 | 
707 | [A - Boboniu Chats with Du](https://codeforces.com/contest/1394/problem/A) | [GNU C++17](./codeforces/1394/A.cpp) | `dp` `greedy` `sortings` `two pointers` `*1800` | Apr/26/2021 21:04 | 
706 | [B - Catching Cheaters](https://codeforces.com/contest/1446/problem/B) | [GNU C++17](./codeforces/1446/B.cpp) | `dp` `strings` `*1800` | Apr/25/2021 20:47 | 
705 | [D - RGB Coloring 2](https://atcoder.jp/contests/abc199/tasks/abc199_d) | [C++ (GCC 9.2.1)](./atcoder/abc199/D.cpp) | `AtCoder` `*400` | Apr/24/2021 21:22 | 
704 | [C - IPFL](https://atcoder.jp/contests/abc199/tasks/abc199_c) | [C++ (GCC 9.2.1)](./atcoder/abc199/C.cpp) | `AtCoder` `*300` | Apr/24/2021 17:49 | 
703 | [B - Intersection](https://atcoder.jp/contests/abc199/tasks/abc199_b) | [C++ (GCC 9.2.1)](./atcoder/abc199/B.cpp) | `AtCoder` `*200` | Apr/24/2021 17:34 | 
702 | [A - Square Inequality](https://atcoder.jp/contests/abc199/tasks/abc199_a) | [C++ (GCC 9.2.1)](./atcoder/abc199/A.cpp) | `AtCoder` `*100` | Apr/24/2021 17:31 | 
701 | [D - A and B and Interesting Substrings](https://codeforces.com/contest/519/problem/D) | [GNU C++17](./codeforces/519/D.cpp) | `data structures` `dp` `two pointers` `*1800` | Apr/24/2021 04:30 | 
700 | [D - Christmas Trees](https://codeforces.com/contest/1283/problem/D) | [GNU C++17](./codeforces/1283/D.cpp) | `graphs` `greedy` `shortest paths` `*1800` | Apr/24/2021 03:02 | 
699 | [D - Explorer Space](https://codeforces.com/contest/1517/problem/D) | [GNU C++17](./codeforces/1517/D.cpp) | `dp` `graphs` `shortest paths` `*1800` | Apr/23/2021 22:47 | 
698 | [C - Fillomino 2](https://codeforces.com/contest/1517/problem/C) | [GNU C++17](./codeforces/1517/C.cpp) | `constructive algorithms` `dfs and similar` `greedy` `implementation` `*1400` | Apr/23/2021 21:24 | 
697 | [B - Morning Jogging](https://codeforces.com/contest/1517/problem/B) | [GNU C++17](./codeforces/1517/B.cpp) | `constructive algorithms` `greedy` `sortings` `*1200` | Apr/23/2021 20:42 | 
696 | [A - Sum of 2050](https://codeforces.com/contest/1517/problem/A) | [GNU C++17](./codeforces/1517/A.cpp) | `greedy` `math` `*800` | Apr/23/2021 20:08 | 
695 | [C - Baby Ehab Partitions Again](https://codeforces.com/contest/1516/problem/C) | [GNU C++17](./codeforces/1516/C.cpp) | `bitmasks` `constructive algorithms` `dp` `math` `*1700` | Apr/23/2021 19:33 | 
694 | [B - AGAGA XOOORRR](https://codeforces.com/contest/1516/problem/B) | [GNU C++17](./codeforces/1516/B.cpp) | `bitmasks` `brute force` `dp` `greedy` `*1500` | Apr/21/2021 20:27 | 
693 | [A - Tit for Tat](https://codeforces.com/contest/1516/problem/A) | [GNU C++17](./codeforces/1516/A.cpp) | `greedy` `*800` | Apr/21/2021 19:09 | 
692 | [C - Product 1 Modulo N](https://codeforces.com/contest/1514/problem/C) | [GNU C++17](./codeforces/1514/C.cpp) | `greedy` `number theory` `*1600` | Apr/19/2021 20:14 | 
691 | [B - AND 0, Sum Big](https://codeforces.com/contest/1514/problem/B) | [GNU C++17](./codeforces/1514/B.cpp) | `bitmasks` `combinatorics` `math` `*1200` | Apr/19/2021 19:15 | 
690 | [A - Perfectly Imperfect Array](https://codeforces.com/contest/1514/problem/A) | [GNU C++17](./codeforces/1514/A.cpp) | `math` `number theory` `*800` | Apr/19/2021 19:10 | 
689 | [C2 - Guessing the Greatest (hard version)](https://codeforces.com/contest/1486/problem/C2) | [GNU C++17](./codeforces/1486/C2.cpp) | `binary search` `interactive` `*1900` | Apr/19/2021 18:49 | 
688 | [C - The Sports Festival](https://codeforces.com/contest/1509/problem/C) | [GNU C++17](./codeforces/1509/C.cpp) | `dp` `greedy` `*1800` | Apr/16/2021 21:21 | 
687 | [B - TMT Document](https://codeforces.com/contest/1509/problem/B) | [GNU C++17](./codeforces/1509/B.cpp) | `greedy` `*1100` | Apr/16/2021 20:54 | 
686 | [A - Average Height](https://codeforces.com/contest/1509/problem/A) | [GNU C++17](./codeforces/1509/A.cpp) | `constructive algorithms` `*800` | Apr/16/2021 20:09 | 
685 | [B - Zuma](https://codeforces.com/contest/607/problem/B) | [GNU C++17](./codeforces/607/B.cpp) | `dp` `*1900` | Apr/14/2021 14:33 | 
684 | [D - Powerful array](https://codeforces.com/contest/86/problem/D) | [GNU C++17](./codeforces/86/D.cpp) | `data structures` `implementation` `math` `two pointers` `*2200` | Apr/14/2021 03:51 | 
683 | [B - Little Elephant and Array](https://codeforces.com/contest/220/problem/B) | [GNU C++17](./codeforces/220/B.cpp) | `constructive algorithms` `data structures` `*1800` | Apr/14/2021 03:04 | 
682 | [F - Education](https://codeforces.com/contest/1512/problem/F) | [GNU C++17](./codeforces/1512/F.cpp) | `brute force` `dp` `greedy` `implementation` `*1900` | Apr/13/2021 02:18 | 
681 | [D - Min Cost String](https://codeforces.com/contest/1511/problem/D) | [GNU C++17](./codeforces/1511/D.cpp) | `brute force` `constructive algorithms` `graphs` `greedy` `strings` `*1600` | Apr/12/2021 21:25 | 
680 | [C - Yet Another Card Deck](https://codeforces.com/contest/1511/problem/C) | [GNU C++17](./codeforces/1511/C.cpp) | `brute force` `data structures` `implementation` `trees` `*1100` | Apr/12/2021 20:40 | 
679 | [B - GCD Length](https://codeforces.com/contest/1511/problem/B) | [GNU C++17](./codeforces/1511/B.cpp) | `constructive algorithms` `math` `number theory` `*1100` | Apr/12/2021 20:20 | 
678 | [A - Review Site](https://codeforces.com/contest/1511/problem/A) | [GNU C++17](./codeforces/1511/A.cpp) | `greedy` `*800` | Apr/12/2021 20:09 | 
677 | [C - Add One](https://codeforces.com/contest/1513/problem/C) | [GNU C++17](./codeforces/1513/C.cpp) | `dp` `matrices` `*1600` | Apr/12/2021 01:44 | 
676 | [E - Permutation by Sum](https://codeforces.com/contest/1512/problem/E) | [GNU C++17](./codeforces/1512/E.cpp) | `brute force` `greedy` `math` `*1600` | Apr/12/2021 01:28 | 
675 | [B - AND Sequences](https://codeforces.com/contest/1513/problem/B) | [GNU C++17](./codeforces/1513/B.cpp) | `bitmasks` `combinatorics` `constructive algorithms` `math` `*1400` | Apr/11/2021 20:55 | 
674 | [A - Array and Peaks](https://codeforces.com/contest/1513/problem/A) | [GNU C++17](./codeforces/1513/A.cpp) | `constructive algorithms` `implementation` `*800` | Apr/11/2021 20:12 | 
673 | [G - Short Task](https://codeforces.com/contest/1512/problem/G) | [GNU C++17](./codeforces/1512/G.cpp) | `brute force` `dp` `math` `number theory` `*1700` | Apr/11/2021 13:16 | 
672 | [D - Corrupted Array](https://codeforces.com/contest/1512/problem/D) | [GNU C++17](./codeforces/1512/D.cpp) | `constructive algorithms` `data structures` `greedy` `*1200` | Apr/10/2021 21:07 | 
671 | [C - A-B Palindrome](https://codeforces.com/contest/1512/problem/C) | [GNU C++17](./codeforces/1512/C.cpp) | `constructive algorithms` `implementation` `strings` `*1200` | Apr/10/2021 20:44 | 
670 | [B - Almost Rectangle](https://codeforces.com/contest/1512/problem/B) | [GNU C++17](./codeforces/1512/B.cpp) | `implementation` `*800` | Apr/10/2021 20:18 | 
669 | [A - Spy Detected!](https://codeforces.com/contest/1512/problem/A) | [GNU C++17](./codeforces/1512/A.cpp) | `brute force` `implementation` `*800` | Apr/10/2021 20:07 | 
668 | [C - Pashmak and Buses](https://codeforces.com/contest/459/problem/C) | [GNU C++17](./codeforces/459/C.cpp) | `combinatorics` `constructive algorithms` `math` `*1900` | Apr/07/2021 13:50 | 
667 | [D - Dr. Evil Underscores](https://codeforces.com/contest/1285/problem/D) | [GNU C++17](./codeforces/1285/D.cpp) | `bitmasks` `brute force` `dfs and similar` `divide and conquer` `dp` `greedy` `strings` `trees` `*1900` | Apr/07/2021 02:12 | 
666 | [D - Rescue Nibel!](https://codeforces.com/contest/1420/problem/D) | [GNU C++17](./codeforces/1420/D.cpp) | `combinatorics` `data structures` `sortings` `*1800` | Apr/06/2021 23:53 | 
665 | [E - K-periodic Garland](https://codeforces.com/contest/1353/problem/E) | [GNU C++17](./codeforces/1353/E.cpp) | `brute force` `dp` `greedy` `*1900` | Apr/06/2021 02:38 | 
664 | [D - Vasya and Triangle](https://codeforces.com/contest/1030/problem/D) | [GNU C++17](./codeforces/1030/D.cpp) | `geometry` `number theory` `*1800` | Apr/05/2021 21:18 | 
663 | [D - Easy Problem](https://codeforces.com/contest/1096/problem/D) | [GNU C++17](./codeforces/1096/D.cpp) | `dp` `*1800` | Apr/05/2021 12:32 | 
662 | [A - Going Home](https://codeforces.com/contest/1500/problem/A) | [GNU C++17](./codeforces/1500/A.cpp) | `brute force` `hashing` `implementation` `math` `*1800` | Apr/05/2021 02:49 | 
661 | [F - Math](https://codeforces.com/contest/1505/problem/F) | [GNU C++17](./codeforces/1505/F.cpp) | `math` | Apr/04/2021 02:27 | 
660 | [B - Flip the Bits](https://codeforces.com/contest/1504/problem/B) | [GNU C++17](./codeforces/1504/B.cpp) | `greedy` `implementation` `math` `math` `*1200` | Apr/03/2021 20:35 | 
659 | [A -  Déjà Vu](https://codeforces.com/contest/1504/problem/A) | [GNU C++17](./codeforces/1504/A.cpp) | `constructive algorithms` `*800` | Apr/03/2021 20:13 | 
658 | [D - Paint the Tree](https://codeforces.com/contest/1244/problem/D) | [GNU C++17](./codeforces/1244/D.cpp) | `brute force` `constructive algorithms` `dp` `graphs` `implementation` `trees` `*1800` | Apr/02/2021 22:42 | 
657 | [E - Cakewalk](https://codeforces.com/contest/1505/problem/E) | [GNU C++17](./codeforces/1505/E.cpp) | `greedy` `implementation` `shortest paths` | Apr/01/2021 21:26 | 
656 | [C - Fibonacci Words](https://codeforces.com/contest/1505/problem/C) | [GNU C++17](./codeforces/1505/C.cpp) | `implementation` | Apr/01/2021 20:46 | 
655 | [B - DMCA](https://codeforces.com/contest/1505/problem/B) | [GNU C++17](./codeforces/1505/B.cpp) | `implementation` `number theory` | Apr/01/2021 20:34 | 
654 | [A - Is it rated - 2](https://codeforces.com/contest/1505/problem/A) | [GNU C++17](./codeforces/1505/A.cpp) | `implementation` `interactive` | Apr/01/2021 20:09 | 
653 | [C - Painting Fence](https://codeforces.com/contest/448/problem/C) | [GNU C++17](./codeforces/448/C.cpp) | `divide and conquer` `dp` `greedy` `*1900` | Mar/30/2021 22:10 | 
652 | [C - Planar Reflections](https://codeforces.com/contest/1498/problem/C) | [GNU C++17](./codeforces/1498/C.cpp) | `brute force` `data structures` `dp` `*1600` | Mar/30/2021 02:04 | 
651 | [B - Box Fitting](https://codeforces.com/contest/1498/problem/B) | [GNU C++17](./codeforces/1498/B.cpp) | `binary search` `bitmasks` `data structures` `greedy` `*1300` | Mar/29/2021 20:25 | 
650 | [A - GCD Sum](https://codeforces.com/contest/1498/problem/A) | [GNU C++17](./codeforces/1498/A.cpp) | `brute force` `math` `*800` | Mar/29/2021 20:11 | 
649 | [D - Roads not only in Berland](https://codeforces.com/contest/25/problem/D) | [GNU C++17](./codeforces/25/D.cpp) | `dsu` `graphs` `trees` `*1900` | Mar/29/2021 02:59 | 
648 | [B - Tree Tag](https://codeforces.com/contest/1404/problem/B) | [GNU C++17](./codeforces/1404/B.cpp) | `dfs and similar` `dp` `games` `trees` `*1900` | Mar/28/2021 19:05 | 
647 | [D - Opposite](https://atcoder.jp/contests/abc197/tasks/abc197_d) | [C++ (GCC 9.2.1)](./atcoder/abc197/D.cpp) | `AtCoder` `*400` | Mar/27/2021 21:30 | 
646 | [C - ORXOR](https://atcoder.jp/contests/abc197/tasks/abc197_c) | [C++ (GCC 9.2.1)](./atcoder/abc197/C.cpp) | `AtCoder` `*300` | Mar/27/2021 18:06 | 
645 | [B - Visibility](https://atcoder.jp/contests/abc197/tasks/abc197_b) | [C++ (GCC 9.2.1)](./atcoder/abc197/B.cpp) | `AtCoder` `*200` | Mar/27/2021 17:39 | 
644 | [A - Rotate](https://atcoder.jp/contests/abc197/tasks/abc197_a) | [C++ (GCC 9.2.1)](./atcoder/abc197/A.cpp) | `AtCoder` `*100` | Mar/27/2021 17:31 | 
643 | [C - Beautiful Numbers](https://codeforces.com/contest/300/problem/C) | [GNU C++17](./codeforces/300/C.cpp) | `brute force` `combinatorics` `*1800` | Mar/27/2021 14:56 | 
642 | [B - Mike and Feet](https://codeforces.com/contest/547/problem/B) | [GNU C++17](./codeforces/547/B.cpp) | `binary search` `data structures` `dp` `dsu` `*1900` | Mar/27/2021 13:46 | 
641 | [C - The Football Season](https://codeforces.com/contest/1244/problem/C) | [GNU C++17](./codeforces/1244/C.cpp) | `brute force` `math` `number theory` `*2000` | Mar/27/2021 03:16 | 
640 | [B - Orac and Medians](https://codeforces.com/contest/1349/problem/B) | [GNU C++17](./codeforces/1349/B.cpp) | `constructive algorithms` `greedy` `math` `*2000` | Mar/26/2021 13:02 | 
639 | [E - Restoring the Permutation](https://codeforces.com/contest/1506/problem/E) | [GNU C++17](./codeforces/1506/E.cpp) | `constructive algorithms` `implementation` `*1500` | Mar/25/2021 21:36 | 
638 | [D - Epic Transformation](https://codeforces.com/contest/1506/problem/D) | [GNU C++17](./codeforces/1506/D.cpp) | `constructive algorithms` `data structures` `greedy` `*1400` | Mar/25/2021 21:18 | 
637 | [C - Double-ended Strings](https://codeforces.com/contest/1506/problem/C) | [GNU C++17](./codeforces/1506/C.cpp) | `brute force` `implementation` `strings` `*1000` | Mar/25/2021 21:05 | 
636 | [B - Partial Replacement](https://codeforces.com/contest/1506/problem/B) | [GNU C++17](./codeforces/1506/B.cpp) | `greedy` `implementation` `*1100` | Mar/25/2021 20:48 | 
635 | [A - Strange Table](https://codeforces.com/contest/1506/problem/A) | [GNU C++17](./codeforces/1506/A.cpp) | `math` `*800` | Mar/25/2021 20:15 | 
634 | [D - Vasiliy's Multiset](https://codeforces.com/contest/706/problem/D) | [GNU C++17](./codeforces/706/D.cpp) | `binary search` `bitmasks` `data structures` `trees` `*1800` | Mar/24/2021 22:31 | 
633 | [C - Ice Cave](https://codeforces.com/contest/540/problem/C) | [GNU C++17](./codeforces/540/C.cpp) | `dfs and similar` `*2000` | Mar/24/2021 12:59 | 
632 | [D - Multiset](https://codeforces.com/contest/1354/problem/D) | [GNU C++17](./codeforces/1354/D.cpp) | `binary search` `data structures` `*1900` | Mar/23/2021 13:56 | 
631 | [A - Enlarge GCD](https://codeforces.com/contest/1034/problem/A) | [GNU C++17](./codeforces/1034/A.cpp) | `number theory` `*1800` | Mar/23/2021 12:40 | 
630 | [D - Kefa and Dishes](https://codeforces.com/contest/580/problem/D) | [GNU C++17](./codeforces/580/D.cpp) | `bitmasks` `dp` `*1800` | Mar/23/2021 11:44 | 
629 | [D - Hanjo](https://atcoder.jp/contests/abc196/tasks/abc196_d) | [C++ (GCC 9.2.1)](./atcoder/abc196/D.cpp) | `AtCoder` `*400` | Mar/22/2021 22:16 | 
628 | [C - Doubled](https://atcoder.jp/contests/abc196/tasks/abc196_c) | [C++ (GCC 9.2.1)](./atcoder/abc196/C.cpp) | `AtCoder` `*300` | Mar/20/2021 17:57 | 
627 | [B - Round Down](https://atcoder.jp/contests/abc196/tasks/abc196_b) | [C++ (GCC 9.2.1)](./atcoder/abc196/B.cpp) | `AtCoder` `*200` | Mar/20/2021 17:36 | 
626 | [A - Difference Max](https://atcoder.jp/contests/abc196/tasks/abc196_a) | [C++ (GCC 9.2.1)](./atcoder/abc196/A.cpp) | `AtCoder` `*100` | Mar/20/2021 17:33 | 
625 | [C - Minimum Grid Path](https://codeforces.com/contest/1499/problem/C) | [GNU C++17](./codeforces/1499/C.cpp) | `brute force` `data structures` `greedy` `math` `*1500` | Mar/18/2021 22:31 | 
624 | [B - Binary Removals](https://codeforces.com/contest/1499/problem/B) | [GNU C++17](./codeforces/1499/B.cpp) | `brute force` `dp` `greedy` `implementation` `*1000` | Mar/18/2021 20:49 | 
623 | [A - Domino on Windowsill](https://codeforces.com/contest/1499/problem/A) | [GNU C++17](./codeforces/1499/A.cpp) | `combinatorics` `constructive algorithms` `math` `*800` | Mar/18/2021 20:26 | 
622 | [E1 - Square-free division (easy version)](https://codeforces.com/contest/1497/problem/E1) | [GNU C++17](./codeforces/1497/E1.cpp) | `data structures` `dp` `greedy` `math` `number theory` `two pointers` `*1700` | Mar/17/2021 21:46 | 
621 | [C2 - k-LCM (hard version)](https://codeforces.com/contest/1497/problem/C2) | [GNU C++17](./codeforces/1497/C2.cpp) | `constructive algorithms` `math` `*1600` | Mar/17/2021 21:16 | 
620 | [C1 - k-LCM (easy version)](https://codeforces.com/contest/1497/problem/C1) | [GNU C++17](./codeforces/1497/C1.cpp) | `constructive algorithms` `math` `*1200` | Mar/17/2021 21:07 | 
619 | [B - M-arrays](https://codeforces.com/contest/1497/problem/B) | [GNU C++17](./codeforces/1497/B.cpp) | `constructive algorithms` `greedy` `math` `*1200` | Mar/17/2021 20:35 | 
618 | [A - Meximization](https://codeforces.com/contest/1497/problem/A) | [GNU C++17](./codeforces/1497/A.cpp) | `brute force` `data structures` `greedy` `sortings` `*800` | Mar/17/2021 20:10 | 
617 | [A - Extreme Subtraction](https://codeforces.com/contest/1442/problem/A) | [GNU C++17](./codeforces/1442/A.cpp) | `constructive algorithms` `dp` `greedy` `*1800` | Mar/16/2021 21:33 | 
616 | [D - Same GCDs](https://codeforces.com/contest/1295/problem/D) | [GNU C++17](./codeforces/1295/D.cpp) | `math` `number theory` `*1800` | Mar/15/2021 22:23 | 
615 | [D - Shipping Center](https://atcoder.jp/contests/abc195/tasks/abc195_d) | [C++ (GCC 9.2.1)](./atcoder/abc195/D.cpp) | `AtCoder` `*400` | Mar/13/2021 19:06 | 
614 | [C - Comma](https://atcoder.jp/contests/abc195/tasks/abc195_c) | [C++ (GCC 9.2.1)](./atcoder/abc195/C.cpp) | `AtCoder` `*300` | Mar/13/2021 18:32 | 
613 | [B - Many Oranges](https://atcoder.jp/contests/abc195/tasks/abc195_b) | [C++ (GCC 9.2.1)](./atcoder/abc195/B.cpp) | `AtCoder` `*200` | Mar/13/2021 18:15 | 
612 | [A - Health M Death](https://atcoder.jp/contests/abc195/tasks/abc195_a) | [C++ (GCC 9.2.1)](./atcoder/abc195/A.cpp) | `AtCoder` `*100` | Mar/13/2021 17:31 | 
611 | [D - Minimum Euler Cycle](https://codeforces.com/contest/1334/problem/D) | [GNU C++17](./codeforces/1334/D.cpp) | `constructive algorithms` `graphs` `greedy` `implementation` `*1800` | Mar/11/2021 22:47 | 
610 | [C - Primitive Primes](https://codeforces.com/contest/1316/problem/C) | [GNU C++17](./codeforces/1316/C.cpp) | `constructive algorithms` `math` `ternary search` `*1800` | Mar/10/2021 21:59 | 
609 | [A - Writing Code](https://codeforces.com/contest/543/problem/A) | [GNU C++17](./codeforces/543/A.cpp) | `dp` `*1800` | Mar/10/2021 13:07 | 
608 | [B - Planet Lapituletti](https://codeforces.com/contest/1493/problem/B) | [GNU C++17](./codeforces/1493/B.cpp) | `brute force` `implementation` `*1300` | Mar/06/2021 21:49 | 
607 | [A - Anti-knapsack](https://codeforces.com/contest/1493/problem/A) | [GNU C++17](./codeforces/1493/A.cpp) | `constructive algorithms` `greedy` `*800` | Mar/06/2021 19:46 | 
606 | [B - Unmerge](https://codeforces.com/contest/1381/problem/B) | [GNU C++17](./codeforces/1381/B.cpp) | `dp` `*1800` | Mar/04/2021 22:21 | 
605 | [C - Sereja and Brackets](https://codeforces.com/contest/380/problem/C) | [GNU C++17](./codeforces/380/C.cpp) | `data structures` `schedules` `*2000` | Feb/23/2021 21:58 | 
604 | [C - Maximum width](https://codeforces.com/contest/1492/problem/C) | [GNU C++17](./codeforces/1492/C.cpp) | `data structures` `dp` `greedy` | Feb/23/2021 15:29 | 
603 | [B - Card Deck](https://codeforces.com/contest/1492/problem/B) | [GNU C++17](./codeforces/1492/B.cpp) | `data structures` `greedy` `math` | Feb/23/2021 15:04 | 
602 | [A - Three swimmers](https://codeforces.com/contest/1492/problem/A) | [GNU C++17](./codeforces/1492/A.cpp) | `math` | Feb/23/2021 14:48 | 
601 | [E2 - Three Blocks Palindrome (hard version)](https://codeforces.com/contest/1335/problem/E2) | [GNU C++17](./codeforces/1335/E2.cpp) | `brute force` `data structures` `dp` `two pointers` `*1800` | Feb/23/2021 13:27 | 
600 | [B - The least round way](https://codeforces.com/contest/2/problem/B) | [GNU C++17](./codeforces/2/B.cpp) | `dp` `math` `*2000` | Feb/22/2021 20:27 | 
599 | [B - Nastya and Scoreboard](https://codeforces.com/contest/1340/problem/B) | [GNU C++17](./codeforces/1340/B.cpp) | `bitmasks` `dp` `graphs` `greedy` `*1700` | Feb/22/2021 12:10 | 
598 | [C - Arithmetic Progression](https://codeforces.com/contest/382/problem/C) | [GNU C++17](./codeforces/382/C.cpp) | `implementation` `sortings` `*1700` | Feb/22/2021 04:15 | 
597 | [D - Slime](https://codeforces.com/contest/1038/problem/D) | [GNU C++17](./codeforces/1038/D.cpp) | `dp` `greedy` `implementation` `*1800` | Feb/22/2021 00:40 | 
596 | [B - Edge Weight Assignment](https://codeforces.com/contest/1338/problem/B) | [GNU C++17](./codeforces/1338/B.cpp) | `bitmasks` `constructive algorithms` `dfs and similar` `greedy` `math` `trees` `*1800` | Feb/21/2021 21:42 | 
595 | [D - Dima and Lisa](https://codeforces.com/contest/584/problem/D) | [GNU C++17](./codeforces/584/D.cpp) | `brute force` `math` `number theory` `*1800` | Feb/21/2021 18:04 | 
594 | [E - Train](https://atcoder.jp/contests/abc192/tasks/abc192_e) | [C++ (GCC 9.2.1)](./atcoder/abc192/E.cpp) | `AtCoder` `*500` | Feb/20/2021 19:52 | 
593 | [C - Kaprekar Number](https://atcoder.jp/contests/abc192/tasks/abc192_c) | [C++ (GCC 9.2.1)](./atcoder/abc192/C.cpp) | `AtCoder` `*300` | Feb/20/2021 18:00 | 
592 | [B - uNrEaDaBlE sTrInG](https://atcoder.jp/contests/abc192/tasks/abc192_b) | [C++ (GCC 9.2.1)](./atcoder/abc192/B.cpp) | `AtCoder` `*200` | Feb/20/2021 17:52 | 
591 | [A - Star](https://atcoder.jp/contests/abc192/tasks/abc192_a) | [C++ (GCC 9.2.1)](./atcoder/abc192/A.cpp) | `AtCoder` `*100` | Feb/20/2021 17:46 | 
590 | [C - Engineer Artem](https://codeforces.com/contest/1438/problem/C) | [GNU C++17](./codeforces/1438/C.cpp) | `2-sat` `chinese remainder theorem` `constructive algorithms` `fft` `flows` `*2000` | Feb/20/2021 03:34 | 
589 | [D - Maximum Distributed Tree](https://codeforces.com/contest/1401/problem/D) | [GNU C++17](./codeforces/1401/D.cpp) | `dfs and similar` `dp` `greedy` `implementation` `math` `number theory` `sortings` `trees` `*1800` | Feb/19/2021 22:09 | 
588 | [C1 - Guessing the Greatest (easy version)](https://codeforces.com/contest/1486/problem/C1) | [GNU C++17](./codeforces/1486/C1.cpp) | `binary search` `interactive` | Feb/19/2021 02:39 | 
587 | [B - Eastern Exhibition](https://codeforces.com/contest/1486/problem/B) | [GNU C++17](./codeforces/1486/B.cpp) | `binary search` `geometry` `shortest paths` `sortings` | Feb/18/2021 21:07 | 
586 | [A - Shifting Stacks](https://codeforces.com/contest/1486/problem/A) | [GNU C++17](./codeforces/1486/A.cpp) | `greedy` `implementation` | Feb/18/2021 21:03 | 
585 | [D - Three Integers](https://codeforces.com/contest/1311/problem/D) | [GNU C++17](./codeforces/1311/D.cpp) | `brute force` `math` `*2000` | Feb/18/2021 18:33 | 
584 | [G - Old Floppy Drive ](https://codeforces.com/contest/1490/problem/G) | [GNU C++17](./codeforces/1490/G.cpp) | `binary search` `data structures` `math` | Feb/17/2021 03:02 | 
583 | [E - Accidental Victory](https://codeforces.com/contest/1490/problem/E) | [GNU C++17](./codeforces/1490/E.cpp) | `binary search` `data structures` `greedy` | Feb/16/2021 21:41 | 
582 | [F - Equalize the Array](https://codeforces.com/contest/1490/problem/F) | [GNU C++17](./codeforces/1490/F.cpp) | `binary search` `data structures` `greedy` `math` `sortings` | Feb/16/2021 21:17 | 
581 | [D - Permutation Transformation](https://codeforces.com/contest/1490/problem/D) | [GNU C++17](./codeforces/1490/D.cpp) | `dfs and similar` `divide and conquer` `implementation` | Feb/16/2021 21:00 | 
580 | [C - Sum of Cubes](https://codeforces.com/contest/1490/problem/C) | [GNU C++17](./codeforces/1490/C.cpp) | `binary search` `brute force` `brute force` `math` | Feb/16/2021 20:52 | 
579 | [B - Balanced Remainders](https://codeforces.com/contest/1490/problem/B) | [GNU C++17](./codeforces/1490/B.cpp) | `brute force` `constructive algorithms` `math` | Feb/16/2021 20:44 | 
578 | [A - Dense Array](https://codeforces.com/contest/1490/problem/A) | [GNU C++17](./codeforces/1490/A.cpp) | `greedy` `math` | Feb/16/2021 20:22 | 
577 | [E - Cheap Dinner](https://codeforces.com/contest/1487/problem/E) | [GNU C++17](./codeforces/1487/E.cpp) | `data structures` `dp` `implementation` `sortings` `two pointers` `*2000` | Feb/16/2021 18:26 | 
576 | [C - Minimum Ties](https://codeforces.com/contest/1487/problem/C) | [GNU C++17](./codeforces/1487/C.cpp) | `brute force` `constructive algorithms` `dfs and similar` `graphs` `greedy` `implementation` `math` `*1500` | Feb/15/2021 21:28 | 
575 | [D - Pythagorean Triples](https://codeforces.com/contest/1487/problem/D) | [GNU C++17](./codeforces/1487/D.cpp) | `binary search` `brute force` `math` `number theory` `*1500` | Feb/15/2021 21:01 | 
574 | [B - Cat Cycle](https://codeforces.com/contest/1487/problem/B) | [GNU C++17](./codeforces/1487/B.cpp) | `math` `number theory` `*1200` | Feb/15/2021 20:38 | 
573 | [A - Arena](https://codeforces.com/contest/1487/problem/A) | [GNU C++17](./codeforces/1487/A.cpp) | `implementation` `sortings` `*800` | Feb/15/2021 20:09 | 
572 | [D - AB Graph](https://codeforces.com/contest/1481/problem/D) | [GNU C++17](./codeforces/1481/D.cpp) | `brute force` `constructive algorithms` `graphs` `greedy` `implementation` `*2000` | Feb/15/2021 19:43 | 
571 | [D - Multiples and Power Differences](https://codeforces.com/contest/1485/problem/D) | [GNU C++17](./codeforces/1485/D.cpp) | `constructive algorithms` `graphs` `math` `number theory` `*2200` | Feb/15/2021 18:53 | 
570 | [C - Fence Painting](https://codeforces.com/contest/1481/problem/C) | [GNU C++17](./codeforces/1481/C.cpp) | `brute force` `constructive algorithms` `greedy` `*1600` | Feb/13/2021 20:26 | 
569 | [B - New Colony](https://codeforces.com/contest/1481/problem/B) | [GNU C++17](./codeforces/1481/B.cpp) | `brute force` `greedy` `implementation` `*1100` | Feb/13/2021 19:36 | 
568 | [A - Space Navigation ](https://codeforces.com/contest/1481/problem/A) | [GNU C++17](./codeforces/1481/A.cpp) | `greedy` `strings` `*800` | Feb/13/2021 19:23 | 
567 | [C - Floor and Mod](https://codeforces.com/contest/1485/problem/C) | [GNU C++17](./codeforces/1485/C.cpp) | `binary search` `brute force` `math` `number theory` `*1700` | Feb/12/2021 21:47 | 
566 | [B - Replace and Keep Sorted](https://codeforces.com/contest/1485/problem/B) | [GNU C++17](./codeforces/1485/B.cpp) | `dp` `implementation` `math` `*1200` | Feb/12/2021 20:56 | 
565 | [A - Add and Divide](https://codeforces.com/contest/1485/problem/A) | [GNU C++17](./codeforces/1485/A.cpp) | `brute force` `greedy` `math` `number theory` `*1000` | Feb/12/2021 20:39 | 
564 | [A - Rational Resistance](https://codeforces.com/contest/343/problem/A) | [GNU C++17](./codeforces/343/A.cpp) | `math` `number theory` `*1600` | Feb/12/2021 14:05 | 
563 | [C - Xenia and Weights](https://codeforces.com/contest/339/problem/C) | [GNU C++17](./codeforces/339/C.cpp) | `constructive algorithms` `dfs and similar` `dp` `graphs` `greedy` `shortest paths` `*1700` | Feb/12/2021 13:28 | 
562 | [C - Coffee Break](https://codeforces.com/contest/1041/problem/C) | [GNU C++17](./codeforces/1041/C.cpp) | `binary search` `data structures` `greedy` `two pointers` `*1600` | Feb/10/2021 03:56 | 
561 | [C - Chef Monocarp](https://codeforces.com/contest/1437/problem/C) | [GNU C++17](./codeforces/1437/C.cpp) | `dp` `flows` `graph matchings` `greedy` `math` `sortings` `*1800` | Feb/09/2021 10:58 | 
560 | [C - Searching Local Minimum](https://codeforces.com/contest/1480/problem/C) | [GNU C++17](./codeforces/1480/C.cpp) | `binary search` `interactive` `math` `ternary search` `*1700` | Feb/07/2021 22:00 | 
559 | [B - The Great Hero](https://codeforces.com/contest/1480/problem/B) | [GNU C++17](./codeforces/1480/B.cpp) | `greedy` `implementation` `sortings` `*900` | Feb/07/2021 21:37 | 
558 | [A - Yet Another String Game](https://codeforces.com/contest/1480/problem/A) | [GNU C++17](./codeforces/1480/A.cpp) | `games` `greedy` `strings` `*800` | Feb/07/2021 20:16 | 
557 | [E - Come Back Quickly](https://atcoder.jp/contests/abc191/tasks/abc191_e) | [C++ (GCC 9.2.1)](./atcoder/abc191/E.cpp) | `AtCoder` `*500` | Feb/06/2021 19:13 | 
556 | [C - Digital Graffiti](https://atcoder.jp/contests/abc191/tasks/abc191_c) | [C++ (GCC 9.2.1)](./atcoder/abc191/C.cpp) | `AtCoder` `*300` | Feb/06/2021 18:25 | 
555 | [B - Remove It](https://atcoder.jp/contests/abc191/tasks/abc191_b) | [C++ (GCC 9.2.1)](./atcoder/abc191/B.cpp) | `AtCoder` `*200` | Feb/06/2021 17:34 | 
554 | [A - Vanishing Pitch](https://atcoder.jp/contests/abc191/tasks/abc191_a) | [C++ (GCC 9.2.1)](./atcoder/abc191/A.cpp) | `AtCoder` `*100` | Feb/06/2021 17:33 | 
553 | [C - p-binary](https://codeforces.com/contest/1225/problem/C) | [GNU C++17](./codeforces/1225/C.cpp) | `bitmasks` `brute force` `math` `*1600` | Feb/06/2021 17:09 | 
552 | [D - Colorful Graph](https://codeforces.com/contest/246/problem/D) | [GNU C++17](./codeforces/246/D.cpp) | `brute force` `dfs and similar` `graphs` `*1600` | Feb/04/2021 21:40 | 
551 | [A - Alternative Thinking](https://codeforces.com/contest/603/problem/A) | [GNU C++17](./codeforces/603/A.cpp) | `dp` `greedy` `math` `*1600` | Feb/04/2021 13:07 | 
550 | [C - Party Lemonade](https://codeforces.com/contest/913/problem/C) | [GNU C++17](./codeforces/913/C.cpp) | `bitmasks` `dp` `greedy` `*1600` | Feb/04/2021 03:10 | 
549 | [B - Dima and a Bad XOR](https://codeforces.com/contest/1151/problem/B) | [GNU C++17](./codeforces/1151/B.cpp) | `bitmasks` `brute force` `constructive algorithms` `dp` `*1600` | Feb/03/2021 13:17 | 
548 | [D - Journey](https://codeforces.com/contest/1476/problem/D) | [GNU C++17](./codeforces/1476/D.cpp) | `dfs and similar` `dp` `dsu` `implementation` `*1700` | Feb/03/2021 01:56 | 
547 | [C - Longest Simple Cycle](https://codeforces.com/contest/1476/problem/C) | [GNU C++17](./codeforces/1476/C.cpp) | `dp` `graphs` `greedy` `*1600` | Feb/01/2021 21:50 | 
546 | [D - Staircase Sequences](https://atcoder.jp/contests/abc190/tasks/abc190_d) | [C++ (GCC 9.2.1)](./atcoder/abc190/D.cpp) | `AtCoder` `*400` | Jan/30/2021 19:54 | 
545 | [C - Bowls and Dishes](https://atcoder.jp/contests/abc190/tasks/abc190_c) | [C++ (GCC 9.2.1)](./atcoder/abc190/C.cpp) | `AtCoder` `*300` | Jan/30/2021 18:49 | 
544 | [B - Magic 3](https://atcoder.jp/contests/abc190/tasks/abc190_b) | [C++ (GCC 9.2.1)](./atcoder/abc190/B.cpp) | `AtCoder` `*200` | Jan/30/2021 17:44 | 
543 | [A - Very Very Primitive Game](https://atcoder.jp/contests/abc190/tasks/abc190_a) | [C++ (GCC 9.2.1)](./atcoder/abc190/A.cpp) | `AtCoder` `*100` | Jan/30/2021 17:37 | 
542 | [B - Inflation](https://codeforces.com/contest/1476/problem/B) | [GNU C++17](./codeforces/1476/B.cpp) | `binary search` `brute force` `greedy` `math` | Jan/29/2021 21:03 | 
541 | [A - K-divisible Sum](https://codeforces.com/contest/1476/problem/A) | [GNU C++17](./codeforces/1476/A.cpp) | `binary search` `constructive algorithms` `greedy` `math` | Jan/29/2021 20:15 | 
540 | [C - Nezzar and Symmetric Array](https://codeforces.com/contest/1478/problem/C) | [GNU C++17](./codeforces/1478/C.cpp) | `implementation` `math` `sortings` `*1700` | Jan/28/2021 21:58 | 
539 | [B - Nezzar and Lucky Number](https://codeforces.com/contest/1478/problem/B) | [GNU C++17](./codeforces/1478/B.cpp) | `brute force` `dp` `greedy` `math` `*1100` | Jan/28/2021 20:35 | 
538 | [A - Nezzar and Colorful Balls](https://codeforces.com/contest/1478/problem/A) | [GNU C++17](./codeforces/1478/A.cpp) | `brute force` `greedy` `*800` | Jan/28/2021 20:10 | 
537 | [D - Cleaning the Phone](https://codeforces.com/contest/1475/problem/D) | [GNU C++17](./codeforces/1475/D.cpp) | `binary search` `dp` `sortings` `two pointers` `*1800` | Jan/28/2021 02:51 | 
536 | [E - Advertising Agency](https://codeforces.com/contest/1475/problem/E) | [GNU C++17](./codeforces/1475/E.cpp) | `combinatorics` `math` `sortings` `*1600` | Jan/25/2021 21:29 | 
535 | [C - Ball in Berland](https://codeforces.com/contest/1475/problem/C) | [GNU C++17](./codeforces/1475/C.cpp) | `combinatorics` `graphs` `math` `*1400` | Jan/25/2021 20:54 | 
534 | [B - New Year's Number](https://codeforces.com/contest/1475/problem/B) | [GNU C++17](./codeforces/1475/B.cpp) | `brute force` `dp` `math` `*900` | Jan/25/2021 20:39 | 
533 | [A - Odd Divisor](https://codeforces.com/contest/1475/problem/A) | [GNU C++17](./codeforces/1475/A.cpp) | `math` `number theory` `*900` | Jan/25/2021 20:32 | 
532 | [D - Zigzags](https://codeforces.com/contest/1400/problem/D) | [GNU C++17](./codeforces/1400/D.cpp) | `brute force` `combinatorics` `data structures` `math` `two pointers` `*1900` | Jan/24/2021 20:15 | 
531 | [D - Logical Expression](https://atcoder.jp/contests/abc189/tasks/abc189_d) | [C++ (GCC 9.2.1)](./atcoder/abc189/D.cpp) | `AtCoder` `*400` | Jan/23/2021 18:40 | 
530 | [C - Mandarin Orange](https://atcoder.jp/contests/abc189/tasks/abc189_c) | [C++ (GCC 9.2.1)](./atcoder/abc189/C.cpp) | `AtCoder` `*300` | Jan/23/2021 17:48 | 
529 | [B - Alcoholic](https://atcoder.jp/contests/abc189/tasks/abc189_b) | [C++ (GCC 9.2.1)](./atcoder/abc189/B.cpp) | `AtCoder` `*200` | Jan/23/2021 17:43 | 
528 | [A - Slot](https://atcoder.jp/contests/abc189/tasks/abc189_a) | [C++ (GCC 9.2.1)](./atcoder/abc189/A.cpp) | `AtCoder` `*100` | Jan/23/2021 17:34 | 
527 | [D - Circle Game](https://codeforces.com/contest/1451/problem/D) | [GNU C++17](./codeforces/1451/D.cpp) | `games` `geometry` `math` `*1700` | Jan/23/2021 14:31 | 
526 | [B - Stoned Game](https://codeforces.com/contest/1396/problem/B) | [GNU C++17](./codeforces/1396/B.cpp) | `brute force` `constructive algorithms` `games` `greedy` `*1800` | Jan/23/2021 02:13 | 
525 | [D - Minimal Height Tree](https://codeforces.com/contest/1437/problem/D) | [GNU C++17](./codeforces/1437/D.cpp) | `graphs` `greedy` `shortest paths` `trees` `*1600` | Jan/21/2021 22:04 | 
524 | [D - Distance in Tree](https://codeforces.com/contest/161/problem/D) | [GNU C++17](./codeforces/161/D.cpp) | `dfs and similar` `dp` `trees` `*1800` | Jan/21/2021 13:51 | 
523 | [C - Trailing Loves (or L'oeufs?)](https://codeforces.com/contest/1114/problem/C) | [GNU C++17](./codeforces/1114/C.cpp) | `brute force` `implementation` `math` `number theory` `*1700` | Jan/21/2021 12:22 | 
522 | [C - Ladder](https://codeforces.com/contest/279/problem/C) | [GNU C++17](./codeforces/279/C.cpp) | `dp` `implementation` `two pointers` `*1700` | Jan/20/2021 21:40 | 
521 | [D - Xenia and Bit Operations](https://codeforces.com/contest/339/problem/D) | [GNU C++17](./codeforces/339/D.cpp) | `data structures` `trees` `*1700` | Jan/20/2021 18:48 | 
520 | [C - Array Destruction](https://codeforces.com/contest/1474/problem/C) | [GNU C++17](./codeforces/1474/C.cpp) | `brute force` `constructive algorithms` `data structures` `greedy` `implementation` `sortings` `*1700` | Jan/19/2021 23:22 | 
519 | [B - Different Divisors](https://codeforces.com/contest/1474/problem/B) | [GNU C++17](./codeforces/1474/B.cpp) | `binary search` `constructive algorithms` `greedy` `math` `number theory` `*1000` | Jan/19/2021 20:33 | 
518 | [A - Puzzle From the Future](https://codeforces.com/contest/1474/problem/A) | [GNU C++17](./codeforces/1474/A.cpp) | `greedy` `*800` | Jan/19/2021 20:20 | 
517 | [D - Program](https://codeforces.com/contest/1473/problem/D) | [GNU C++17](./codeforces/1473/D.cpp) | `data structures` `dp` `implementation` `strings` `*1700` | Jan/18/2021 02:56 | 
516 | [C - No More Inversions](https://codeforces.com/contest/1473/problem/C) | [GNU C++17](./codeforces/1473/C.cpp) | `constructive algorithms` `math` `*1500` | Jan/17/2021 21:19 | 
515 | [B - String LCM](https://codeforces.com/contest/1473/problem/B) | [GNU C++17](./codeforces/1473/B.cpp) | `brute force` `math` `number theory` `strings` `*1000` | Jan/17/2021 19:59 | 
514 | [A - Replacing Elements](https://codeforces.com/contest/1473/problem/A) | [GNU C++17](./codeforces/1473/A.cpp) | `greedy` `implementation` `math` `sortings` `*800` | Jan/17/2021 19:42 | 
513 | [D - Sequence and Swaps](https://codeforces.com/contest/1455/problem/D) | [GNU C++17](./codeforces/1455/D.cpp) | `dp` `greedy` `sortings` `*1600` | Jan/16/2021 19:58 | 
512 | [A - Row GCD](https://codeforces.com/contest/1458/problem/A) | [GNU C++17](./codeforces/1458/A.cpp) | `math` `number theory` `*1600` | Jan/16/2021 10:34 | 
511 | [D - Divide and Summarize](https://codeforces.com/contest/1461/problem/D) | [GNU C++17](./codeforces/1461/D.cpp) | `binary search` `brute force` `data structures` `divide and conquer` `implementation` `sortings` `*1600` | Jan/15/2021 04:08 | 
510 | [F - The Treasure of The Segments](https://codeforces.com/contest/1462/problem/F) | [GNU C++17](./codeforces/1462/F.cpp) | `binary search` `data structures` `greedy` `*1800` | Jan/15/2021 02:37 | 
509 | [C - Building a Fence](https://codeforces.com/contest/1469/problem/C) | [GNU C++17](./codeforces/1469/C.cpp) | `dp` `greedy` `implementation` `two pointers` `*1600` | Jan/15/2021 01:36 | 
508 | [E - Apollo versus Pan](https://codeforces.com/contest/1466/problem/E) | [GNU C++17](./codeforces/1466/E.cpp) | `bitmasks` `brute force` `math` `*1800` | Jan/13/2021 02:22 | 
507 | [G - Moving to the Capital](https://codeforces.com/contest/1472/problem/G) | [GNU C++17](./codeforces/1472/G.cpp) | `dfs and similar` `dp` `graphs` `shortest paths` `*2100` | Jan/12/2021 21:20 | 
506 | [E - Peddler](https://atcoder.jp/contests/abc188/tasks/abc188_e) | [C++ (GCC 9.2.1)](./atcoder/abc188/E.cpp) | `AtCoder` `*500` | Jan/10/2021 20:48 | 
505 | [D - Snuke Prime](https://atcoder.jp/contests/abc188/tasks/abc188_d) | [C++ (GCC 9.2.1)](./atcoder/abc188/D.cpp) | `AtCoder` `*400` | Jan/10/2021 18:20 | 
504 | [C - ABC Tournament](https://atcoder.jp/contests/abc188/tasks/abc188_c) | [C++ (GCC 9.2.1)](./atcoder/abc188/C.cpp) | `AtCoder` `*300` | Jan/10/2021 17:50 | 
503 | [B - Orthogonality](https://atcoder.jp/contests/abc188/tasks/abc188_b) | [C++ (GCC 9.2.1)](./atcoder/abc188/B.cpp) | `AtCoder` `*200` | Jan/10/2021 17:35 | 
502 | [A - Three-Point Shot](https://atcoder.jp/contests/abc188/tasks/abc188_a) | [C++ (GCC 9.2.1)](./atcoder/abc188/A.cpp) | `AtCoder` `*100` | Jan/10/2021 17:33 | 
501 | [E - Correct Placement](https://codeforces.com/contest/1472/problem/E) | [GNU C++17](./codeforces/1472/E.cpp) | `binary search` `data structures` `dp` `sortings` `two pointers` `*1700` | Jan/10/2021 00:50 | 
500 | [B - Hills And Valleys](https://codeforces.com/contest/1467/problem/B) | [GNU C++17](./codeforces/1467/B.cpp) | `brute force` `implementation` `*1700` | Jan/09/2021 20:23 | 
499 | [A - Wizard of Orz](https://codeforces.com/contest/1467/problem/A) | [GNU C++17](./codeforces/1467/A.cpp) | `constructive algorithms` `greedy` `math` `*900` | Jan/08/2021 20:29 | 
498 | [D - Strange Definition](https://codeforces.com/contest/1471/problem/D) | [GNU C++17](./codeforces/1471/D.cpp) | `bitmasks` `graphs` `hashing` `math` `number theory` `*1900` | Jan/08/2021 19:04 | 
497 | [F - Strange Housing](https://codeforces.com/contest/1471/problem/F) | [GNU C++17](./codeforces/1471/F.cpp) | `constructive algorithms` `dfs and similar` `graphs` `greedy` `*2200` | Jan/08/2021 01:56 | 
496 | [C - Strange Birthday Party](https://codeforces.com/contest/1471/problem/C) | [GNU C++17](./codeforces/1471/C.cpp) | `brute force` `greedy` `sortings` `*1300` | Jan/06/2021 01:08 | 
495 | [B - Strange List](https://codeforces.com/contest/1471/problem/B) | [GNU C++17](./codeforces/1471/B.cpp) | `brute force` `greedy` `implementation` `math` `*1100` | Jan/05/2021 21:07 | 
494 | [A - Strange Partition](https://codeforces.com/contest/1471/problem/A) | [GNU C++17](./codeforces/1471/A.cpp) | `greedy` `math` `number theory` `*900` | Jan/05/2021 20:25 | 
493 | [D - Even-Odd Game](https://codeforces.com/contest/1472/problem/D) | [GNU C++17](./codeforces/1472/D.cpp) | `dp` `games` `greedy` `sortings` `*1200` | Jan/04/2021 20:59 | 
492 | [C - Long Jumps](https://codeforces.com/contest/1472/problem/C) | [GNU C++17](./codeforces/1472/C.cpp) | `dp` `graphs` `*1100` | Jan/04/2021 20:38 | 
491 | [B - Fair Division](https://codeforces.com/contest/1472/problem/B) | [GNU C++17](./codeforces/1472/B.cpp) | `dp` `greedy` `math` `*800` | Jan/04/2021 20:23 | 
490 | [A - Cards for Friends](https://codeforces.com/contest/1472/problem/A) | [GNU C++17](./codeforces/1472/A.cpp) | `greedy` `math` `*800` | Jan/04/2021 20:15 | 
489 | [D - Choose Me](https://atcoder.jp/contests/abc187/tasks/abc187_d) | [C++ (GCC 9.2.1)](./atcoder/abc187/D.cpp) | `AtCoder` `*400` | Jan/02/2021 19:02 | 
488 | [C - 1-SAT](https://atcoder.jp/contests/abc187/tasks/abc187_c) | [C++ (GCC 9.2.1)](./atcoder/abc187/C.cpp) | `AtCoder` `*300` | Jan/02/2021 17:49 | 
487 | [B - Gentle Pairs](https://atcoder.jp/contests/abc187/tasks/abc187_b) | [C++ (GCC 9.2.1)](./atcoder/abc187/B.cpp) | `AtCoder` `*200` | Jan/02/2021 17:38 | 
486 | [A - Large Digits](https://atcoder.jp/contests/abc187/tasks/abc187_a) | [C++ (GCC 9.2.1)](./atcoder/abc187/A.cpp) | `AtCoder` `*100` | Jan/02/2021 17:32 | 
485 | [D - 13th Labour of Heracles](https://codeforces.com/contest/1466/problem/D) | [GNU C++17](./codeforces/1466/D.cpp) | `data structures` `greedy` `sortings` `trees` `*1500` | Dec/30/2020 21:14 | 
484 | [C - Canine poetry](https://codeforces.com/contest/1466/problem/C) | [GNU C++17](./codeforces/1466/C.cpp) | `dp` `greedy` `strings` `*1300` | Dec/30/2020 20:40 | 
483 | [B - Last minute enhancements](https://codeforces.com/contest/1466/problem/B) | [GNU C++17](./codeforces/1466/B.cpp) | `dp` `greedy` `*800` | Dec/30/2020 20:32 | 
482 | [A - Bovine Dilemma](https://codeforces.com/contest/1466/problem/A) | [GNU C++17](./codeforces/1466/A.cpp) | `brute force` `geometry` `math` `*800` | Dec/30/2020 20:11 | 
481 | [D - Ceil Divisions](https://codeforces.com/contest/1469/problem/D) | [GNU C++17](./codeforces/1469/D.cpp) | `brute force` `constructive algorithms` `math` `number theory` `*1700` | Dec/28/2020 21:55 | 
480 | [B - Red and Blue](https://codeforces.com/contest/1469/problem/B) | [GNU C++17](./codeforces/1469/B.cpp) | `dp` `greedy` `*1000` | Dec/28/2020 20:42 | 
479 | [A - Regular Bracket Sequence](https://codeforces.com/contest/1469/problem/A) | [GNU C++17](./codeforces/1469/A.cpp) | `constructive algorithms` `greedy` `*1000` | Dec/28/2020 20:33 | 
478 | [D - Pashmak and Parmida's problem](https://codeforces.com/contest/459/problem/D) | [GNU C++17](./codeforces/459/D.cpp) | `data structures` `divide and conquer` `sortings` `*1800` | Dec/26/2020 02:17 | 
477 | [C - Knight Tournament](https://codeforces.com/contest/357/problem/C) | [GNU C++17](./codeforces/357/C.cpp) | `data structures` `*1500` | Dec/25/2020 20:46 | 
476 | [E - Enemy is weak](https://codeforces.com/contest/61/problem/E) | [GNU C++17](./codeforces/61/E.cpp) | `data structures` `trees` `*1900` | Dec/25/2020 01:50 | 
475 | [C - Peaceful Rooks](https://codeforces.com/contest/1465/problem/C) | [GNU C++17](./codeforces/1465/C.cpp) | `dfs and similar` `dsu` `greedy` `implementation` `*1700` | Dec/20/2020 22:05 | 
474 | [B - Fair Numbers](https://codeforces.com/contest/1465/problem/B) | [GNU C++17](./codeforces/1465/B.cpp) | `brute force` `math` `number theory` `*1000` | Dec/20/2020 20:45 | 
473 | [A - In-game Chat](https://codeforces.com/contest/1465/problem/A) | [GNU C++17](./codeforces/1465/A.cpp) | `implementation` `strings` `*800` | Dec/20/2020 20:37 | 
472 | [I - Coins](https://atcoder.jp/contests/dp/tasks/dp_i) | [C++ (GCC 9.2.1)](./atcoder/dp/I.cpp) | `AtCoder` `*100` | Dec/18/2020 20:10 | 
471 | [B - Find The Array](https://codeforces.com/contest/1463/problem/B) | [GNU C++17](./codeforces/1463/B.cpp) | `bitmasks` `constructive algorithms` `greedy` `*1400` | Dec/17/2020 21:11 | 
470 | [A - Dungeon](https://codeforces.com/contest/1463/problem/A) | [GNU C++17](./codeforces/1463/A.cpp) | `binary search` `math` `*1100` | Dec/17/2020 20:11 | 
469 | [D - Good Substrings](https://codeforces.com/contest/271/problem/D) | [GNU C++17](./codeforces/271/D.cpp) | `data structures` `strings` `*1800` | Dec/17/2020 19:08 | 
468 | [C - Sagheer and Nubian Market](https://codeforces.com/contest/812/problem/C) | [GNU C++17](./codeforces/812/C.cpp) | `binary search` `sortings` `*1500` | Dec/17/2020 18:04 | 
467 | [C - Jeopardy!](https://codeforces.com/contest/413/problem/C) | [GNU C++17](./codeforces/413/C.cpp) | `greedy` `math` `*1400` | Dec/16/2020 10:38 | 
466 | [C - Everyone is a Winner!](https://codeforces.com/contest/1263/problem/C) | [GNU C++17](./codeforces/1263/C.cpp) | `binary search` `math` `meet-in-the-middle` `number theory` `*1400` | Dec/16/2020 09:29 | 
465 | [E2 - Close Tuples (hard version)](https://codeforces.com/contest/1462/problem/E2) | [GNU C++17](./codeforces/1462/E2.cpp) | `binary search` `combinatorics` `implementation` `math` `sortings` `two pointers` `*1700` | Dec/15/2020 21:22 | 
464 | [E1 - Close Tuples (easy version)](https://codeforces.com/contest/1462/problem/E1) | [GNU C++17](./codeforces/1462/E1.cpp) | `binary search` `combinatorics` `math` `sortings` `two pointers` `*1500` | Dec/15/2020 21:04 | 
463 | [D - Add to Neighbour and Remove](https://codeforces.com/contest/1462/problem/D) | [GNU C++17](./codeforces/1462/D.cpp) | `greedy` `math` `number theory` `*1400` | Dec/15/2020 20:52 | 
462 | [C - Unique Number](https://codeforces.com/contest/1462/problem/C) | [GNU C++17](./codeforces/1462/C.cpp) | `brute force` `greedy` `math` `*900` | Dec/15/2020 20:33 | 
461 | [B - Last Year's Substring](https://codeforces.com/contest/1462/problem/B) | [GNU C++17](./codeforces/1462/B.cpp) | `dp` `implementation` `strings` `*800` | Dec/15/2020 20:13 | 
460 | [A - Favorite Sequence](https://codeforces.com/contest/1462/problem/A) | [GNU C++17](./codeforces/1462/A.cpp) | `implementation` `two pointers` `*800` | Dec/15/2020 20:08 | 
459 | [B - Code For 1](https://codeforces.com/contest/768/problem/B) | [GNU C++17](./codeforces/768/B.cpp) | `constructive algorithms` `dfs and similar` `divide and conquer` `*1600` | Dec/15/2020 19:50 | 
458 | [A - k-Multiple Free Set](https://codeforces.com/contest/274/problem/A) | [GNU C++17](./codeforces/274/A.cpp) | `binary search` `greedy` `sortings` `*1500` | Dec/15/2020 17:05 | 
457 | [A - Even But Not Even](https://codeforces.com/contest/1291/problem/A) | [GNU C++17](./codeforces/1291/A.cpp) | `greedy` `math` `strings` `*900` | Dec/14/2020 19:29 | 
456 | [B - Neko Performs Cat Furrier Transform](https://codeforces.com/contest/1152/problem/B) | [GNU C++17](./codeforces/1152/B.cpp) | `bitmasks` `constructive algorithms` `dfs and similar` `math` `*1300` | Dec/14/2020 01:45 | 
455 | [F - Range Xor Query](https://atcoder.jp/contests/abc185/tasks/abc185_f) | [C++ (GCC 9.2.1)](./atcoder/abc185/F.cpp) | `AtCoder` `*600` | Dec/13/2020 18:41 | 
454 | [D - Stamp](https://atcoder.jp/contests/abc185/tasks/abc185_d) | [C++ (GCC 9.2.1)](./atcoder/abc185/D.cpp) | `AtCoder` `*400` | Dec/13/2020 18:25 | 
453 | [C - Duodecim Ferra](https://atcoder.jp/contests/abc185/tasks/abc185_c) | [Python (3.8.2)](./atcoder/abc185/C.py) | `AtCoder` `*300` | Dec/13/2020 18:05 | 
452 | [B - Smartphone Addiction](https://atcoder.jp/contests/abc185/tasks/abc185_b) | [C++ (GCC 9.2.1)](./atcoder/abc185/B.cpp) | `AtCoder` `*200` | Dec/13/2020 17:44 | 
451 | [A - ABC Preparation](https://atcoder.jp/contests/abc185/tasks/abc185_a) | [C++ (GCC 9.2.1)](./atcoder/abc185/A.cpp) | `AtCoder` `*100` | Dec/13/2020 17:31 | 
450 | [B - New Year and Old Property](https://codeforces.com/contest/611/problem/B) | [GNU C++17](./codeforces/611/B.cpp) | `bitmasks` `brute force` `implementation` `*1300` | Dec/12/2020 21:33 | 
449 | [C - Swap Letters](https://codeforces.com/contest/1215/problem/C) | [GNU C++17](./codeforces/1215/C.cpp) | `constructive algorithms` `greedy` `*1500` | Dec/12/2020 19:49 | 
448 | [C - Reducing Fractions](https://codeforces.com/contest/222/problem/C) | [GNU C++17](./codeforces/222/C.cpp) | `implementation` `math` `number theory` `sortings` `*1800` | Dec/12/2020 12:35 | 
447 | [C - Random Events](https://codeforces.com/contest/1461/problem/C) | [GNU C++17](./codeforces/1461/C.cpp) | `dp` `math` `probabilities` `*1500` | Dec/11/2020 22:04 | 
446 | [B - Find the Spruce](https://codeforces.com/contest/1461/problem/B) | [GNU C++17](./codeforces/1461/B.cpp) | `brute force` `dp` `implementation` `*1400` | Dec/11/2020 21:26 | 
445 | [A - String Generation](https://codeforces.com/contest/1461/problem/A) | [GNU C++17](./codeforces/1461/A.cpp) | `constructive algorithms` `greedy` `*800` | Dec/11/2020 20:09 | 
444 | [A - You Are Given Two Binary Strings...](https://codeforces.com/contest/1202/problem/A) | [GNU C++17](./codeforces/1202/A.cpp) | `bitmasks` `greedy` `*1100` | Dec/11/2020 13:11 | 
443 | [C - Powers Of Two](https://codeforces.com/contest/1095/problem/C) | [GNU C++17](./codeforces/1095/C.cpp) | `bitmasks` `greedy` `*1400` | Dec/11/2020 01:10 | 
442 | [C - Swap Adjacent Elements](https://codeforces.com/contest/920/problem/C) | [GNU C++17](./codeforces/920/C.cpp) | `dfs and similar` `greedy` `math` `sortings` `two pointers` `*1400` | Dec/09/2020 01:13 | 
441 | [C - Valhalla Siege](https://codeforces.com/contest/975/problem/C) | [GNU C++17](./codeforces/975/C.cpp) | `binary search` `*1400` | Dec/09/2020 00:41 | 
440 | [A - SwapSort](https://codeforces.com/contest/489/problem/A) | [GNU C++17](./codeforces/489/A.cpp) | `greedy` `implementation` `sortings` `*1200` | Dec/07/2020 21:32 | 
439 | [B - OR in Matrix](https://codeforces.com/contest/486/problem/B) | [GNU C++17](./codeforces/486/B.cpp) | `greedy` `hashing` `implementation` `*1300` | Dec/07/2020 21:19 | 
438 | [B - Minimize the Permutation](https://codeforces.com/contest/1256/problem/B) | [GNU C++17](./codeforces/1256/B.cpp) | `greedy` `*1400` | Dec/07/2020 19:44 | 
437 | [B - Balls of Steel](https://codeforces.com/contest/1450/problem/B) | [GNU C++17](./codeforces/1450/B.cpp) | `brute force` `geometry` `greedy` `*1000` | Dec/06/2020 20:37 | 
436 | [A - Avoid Trygub](https://codeforces.com/contest/1450/problem/A) | [GNU C++17](./codeforces/1450/A.cpp) | `constructive algorithms` `sortings` `*800` | Dec/06/2020 20:08 | 
435 | [B - Filling the Grid](https://codeforces.com/contest/1228/problem/B) | [GNU C++17](./codeforces/1228/B.cpp) | `implementation` `math` `*1400` | Dec/06/2020 13:39 | 
434 | [B - T-shirt buying](https://codeforces.com/contest/799/problem/B) | [GNU C++17](./codeforces/799/B.cpp) | `data structures` `implementation` `*1400` | Dec/06/2020 12:47 | 
433 | [C - Triangles](https://codeforces.com/contest/1453/problem/C) | [GNU C++17](./codeforces/1453/C.cpp) | `greedy` `implementation` `*1700` | Dec/05/2020 21:28 | 
432 | [B - Suffix Operations](https://codeforces.com/contest/1453/problem/B) | [GNU C++17](./codeforces/1453/B.cpp) | `constructive algorithms` `implementation` `*1400` | Dec/04/2020 20:40 | 
431 | [A - Cancel the Trains](https://codeforces.com/contest/1453/problem/A) | [GNU C++17](./codeforces/1453/A.cpp) | `implementation` `*800` | Dec/04/2020 18:42 | 
430 | [B - Catch Overflow!](https://codeforces.com/contest/1175/problem/B) | [GNU C++17](./codeforces/1175/B.cpp) | `data structures` `expression parsing` `implementation` `*1600` | Dec/04/2020 17:35 | 
429 | [C - Mortal Kombat Tower](https://codeforces.com/contest/1418/problem/C) | [GNU C++17](./codeforces/1418/C.cpp) | `dp` `graphs` `greedy` `shortest paths` `*1500` | Dec/02/2020 04:01 | 
428 | [A - Balanced Bitstring](https://codeforces.com/contest/1404/problem/A) | [GNU C++17](./codeforces/1404/A.cpp) | `implementation` `strings` `*1500` | Dec/01/2020 19:13 | 
427 | [B - Dubious Cyrpto](https://codeforces.com/contest/1379/problem/B) | [GNU C++17](./codeforces/1379/B.cpp) | `binary search` `brute force` `math` `number theory` `*1500` | Dec/01/2020 18:15 | 
426 | [C - Ping-pong](https://codeforces.com/contest/1455/problem/C) | [GNU C++17](./codeforces/1455/C.cpp) | `constructive algorithms` `games` `math` `*1100` | Nov/30/2020 20:57 | 
425 | [B - Jumps](https://codeforces.com/contest/1455/problem/B) | [GNU C++17](./codeforces/1455/B.cpp) | `constructive algorithms` `math` `*1200` | Nov/30/2020 20:42 | 
424 | [A - Strange Functions](https://codeforces.com/contest/1455/problem/A) | [GNU C++17](./codeforces/1455/A.cpp) | `math` `number theory` `*800` | Nov/30/2020 20:11 | 
423 | [C - Cyclic Permutations ](https://codeforces.com/contest/1391/problem/C) | [GNU C++17](./codeforces/1391/C.cpp) | `combinatorics` `dp` `graphs` `math` `*1500` | Nov/30/2020 19:44 | 
422 | [A - NEKO's Maze Game](https://codeforces.com/contest/1292/problem/A) | [GNU C++17](./codeforces/1292/A.cpp) | `data structures` `dsu` `implementation` `*1400` | Nov/30/2020 18:17 | 
421 | [C - Bouncing Ball](https://codeforces.com/contest/1457/problem/C) | [GNU C++17](./codeforces/1457/C.cpp) | `dp` `implementation` `*1400` | Nov/29/2020 14:20 | 
420 | [B - Repainting Street](https://codeforces.com/contest/1457/problem/B) | [GNU C++17](./codeforces/1457/B.cpp) | `brute force` `greedy` `*1100` | Nov/29/2020 13:35 | 
419 | [A - Prison Break](https://codeforces.com/contest/1457/problem/A) | [GNU C++17](./codeforces/1457/A.cpp) | `brute force` `math` `*800` | Nov/29/2020 12:41 | 
418 | [D - Queue](https://codeforces.com/contest/545/problem/D) | [GNU C++17](./codeforces/545/D.cpp) | `greedy` `implementation` `sortings` `*1300` | Nov/29/2020 01:47 | 
417 | [B - Little Girl and Game](https://codeforces.com/contest/276/problem/B) | [GNU C++17](./codeforces/276/B.cpp) | `games` `greedy` `*1300` | Nov/29/2020 01:36 | 
416 | [B - Simple Game](https://codeforces.com/contest/570/problem/B) | [GNU C++17](./codeforces/570/B.cpp) | `constructive algorithms` `games` `greedy` `implementation` `math` `*1300` | Nov/28/2020 21:13 | 
415 | [B - Jzzhu and Sequences](https://codeforces.com/contest/450/problem/B) | [GNU C++17](./codeforces/450/B.cpp) | `implementation` `math` `*1300` | Nov/28/2020 20:03 | 
414 | [B - Queries about less or equal elements](https://codeforces.com/contest/600/problem/B) | [GNU C++17](./codeforces/600/B.cpp) | `binary search` `data structures` `sortings` `two pointers` `*1300` | Nov/28/2020 19:51 | 
413 | [A - Bear and Poker](https://codeforces.com/contest/573/problem/A) | [GNU C++17](./codeforces/573/A.cpp) | `implementation` `math` `number theory` `*1300` | Nov/27/2020 22:06 | 
412 | [B2 - Social Network (hard version)](https://codeforces.com/contest/1234/problem/B2) | [GNU C++17](./codeforces/1234/B2.cpp) | `data structures` `implementation` `*1300` | Nov/27/2020 22:00 | 
411 | [D - Number into Sequence](https://codeforces.com/contest/1454/problem/D) | [GNU C++17](./codeforces/1454/D.cpp) | `constructive algorithms` `math` `number theory` `*1300` | Nov/24/2020 20:35 | 
410 | [C - Sequence Transformation](https://codeforces.com/contest/1454/problem/C) | [GNU C++17](./codeforces/1454/C.cpp) | `greedy` `implementation` `*1200` | Nov/24/2020 20:21 | 
409 | [B - Unique Bid Auction](https://codeforces.com/contest/1454/problem/B) | [GNU C++17](./codeforces/1454/B.cpp) | `implementation` `*800` | Nov/24/2020 20:10 | 
408 | [A - Special Permutation](https://codeforces.com/contest/1454/problem/A) | [GNU C++17](./codeforces/1454/A.cpp) | `constructive algorithms` `probabilities` `*800` | Nov/24/2020 20:06 | 
407 | [D - increment of coins](https://atcoder.jp/contests/abc184/tasks/abc184_d) | [C++ (GCC 9.2.1)](./atcoder/abc184/D.cpp) | `AtCoder` `*400` | Nov/22/2020 19:53 | 
406 | [C - Super Ryuma](https://atcoder.jp/contests/abc184/tasks/abc184_c) | [C++ (GCC 9.2.1)](./atcoder/abc184/C.cpp) | `AtCoder` `*300` | Nov/22/2020 18:12 | 
405 | [B - Quizzes](https://atcoder.jp/contests/abc184/tasks/abc184_b) | [C++ (GCC 9.2.1)](./atcoder/abc184/B.cpp) | `AtCoder` `*200` | Nov/22/2020 17:33 | 
404 | [A - Determinant](https://atcoder.jp/contests/abc184/tasks/abc184_a) | [C++ (GCC 9.2.1)](./atcoder/abc184/A.cpp) | `AtCoder` `*100` | Nov/22/2020 17:31 | 
403 | [C - String Equality](https://codeforces.com/contest/1451/problem/C) | [GNU C++17](./codeforces/1451/C.cpp) | `dp` `greedy` `hashing` `implementation` `strings` `*1400` | Nov/21/2020 22:08 | 
402 | [B - Non-Substring Subsequence](https://codeforces.com/contest/1451/problem/B) | [GNU C++17](./codeforces/1451/B.cpp) | `dp` `greedy` `implementation` `strings` `*900` | Nov/21/2020 20:33 | 
401 | [A - Subtract or Divide](https://codeforces.com/contest/1451/problem/A) | [GNU C++17](./codeforces/1451/A.cpp) | `greedy` `math` `*800` | Nov/21/2020 20:12 | 
400 | [B - Toy Blocks](https://codeforces.com/contest/1452/problem/B) | [GNU C++17](./codeforces/1452/B.cpp) | `binary search` `greedy` `math` `sortings` `*1400` | Nov/21/2020 19:56 | 
399 | [C - Two Brackets](https://codeforces.com/contest/1452/problem/C) | [GNU C++17](./codeforces/1452/C.cpp) | `greedy` `*800` | Nov/19/2020 20:32 | 
398 | [A - Robot Program](https://codeforces.com/contest/1452/problem/A) | [GNU C++17](./codeforces/1452/A.cpp) | `math` `*800` | Nov/19/2020 20:11 | 
397 | [C1 - Binary Table (Easy Version)](https://codeforces.com/contest/1440/problem/C1) | [GNU C++17](./codeforces/1440/C1.cpp) | `constructive algorithms` `implementation` `*1500` | Nov/17/2020 22:10 | 
396 | [B - Sum of Medians](https://codeforces.com/contest/1440/problem/B) | [GNU C++17](./codeforces/1440/B.cpp) | `greedy` `math` `*900` | Nov/17/2020 21:03 | 
395 | [A - Buy the String](https://codeforces.com/contest/1440/problem/A) | [GNU C++17](./codeforces/1440/A.cpp) | `implementation` `math` `*800` | Nov/17/2020 20:12 | 
394 | [E - Queen on Grid](https://atcoder.jp/contests/abc183/tasks/abc183_e) | [C++ (GCC 9.2.1)](./atcoder/abc183/E.cpp) | `AtCoder` `*500` | Nov/15/2020 18:59 | 
393 | [D - Water Heater](https://atcoder.jp/contests/abc183/tasks/abc183_d) | [C++ (GCC 9.2.1)](./atcoder/abc183/D.cpp) | `AtCoder` `*400` | Nov/15/2020 18:04 | 
392 | [C - Travel](https://atcoder.jp/contests/abc183/tasks/abc183_c) | [C++ (GCC 9.2.1)](./atcoder/abc183/C.cpp) | `AtCoder` `*300` | Nov/15/2020 17:51 | 
391 | [B - Billiards](https://atcoder.jp/contests/abc183/tasks/abc183_b) | [C++ (GCC 9.2.1)](./atcoder/abc183/B.cpp) | `AtCoder` `*200` | Nov/15/2020 17:38 | 
390 | [A - ReLU](https://atcoder.jp/contests/abc183/tasks/abc183_a) | [C++ (GCC 9.2.1)](./atcoder/abc183/A.cpp) | `AtCoder` `*100` | Nov/15/2020 17:31 | 
389 | [B - Valerii Against Everyone](https://codeforces.com/contest/1438/problem/B) | [GNU C++17](./codeforces/1438/B.cpp) | `constructive algorithms` `data structures` `greedy` `sortings` `*1000` | Nov/13/2020 20:20 | 
388 | [A - Specific Tastes of Andre ](https://codeforces.com/contest/1438/problem/A) | [GNU C++17](./codeforces/1438/A.cpp) | `constructive algorithms` `implementation` `*800` | Nov/13/2020 20:08 | 
387 | [E - Akari](https://atcoder.jp/contests/abc182/tasks/abc182_e) | [C++ (GCC 9.2.1)](./atcoder/abc182/E.cpp) | `AtCoder` `*500` | Nov/08/2020 19:14 | 
386 | [D - Wandering](https://atcoder.jp/contests/abc182/tasks/abc182_d) | [C++ (GCC 9.2.1)](./atcoder/abc182/D.cpp) | `AtCoder` `*400` | Nov/08/2020 18:23 | 
385 | [C - To 3](https://atcoder.jp/contests/abc182/tasks/abc182_c) | [C++ (GCC 9.2.1)](./atcoder/abc182/C.cpp) | `AtCoder` `*300` | Nov/08/2020 17:58 | 
384 | [B - Almost GCD](https://atcoder.jp/contests/abc182/tasks/abc182_b) | [C++ (GCC 9.2.1)](./atcoder/abc182/B.cpp) | `AtCoder` `*200` | Nov/08/2020 17:42 | 
383 | [A - twiblr](https://atcoder.jp/contests/abc182/tasks/abc182_a) | [C++ (GCC 9.2.1)](./atcoder/abc182/A.cpp) | `AtCoder` `*100` | Nov/08/2020 17:34 | 
382 | [C - Division](https://codeforces.com/contest/1445/problem/C) | [GNU C++17](./codeforces/1445/C.cpp) | `math` `number theory` `*1500` | Nov/03/2020 17:36 | 
381 | [A - Dreamoon Likes Coloring](https://codeforces.com/contest/1329/problem/A) | [GNU C++17](./codeforces/1329/A.cpp) | `constructive algorithms` `greedy` `implementation` `math` `*1800` | Nov/03/2020 16:54 | 
380 | [C - The Delivery Dilemma](https://codeforces.com/contest/1443/problem/C) | [GNU C++17](./codeforces/1443/C.cpp) | `binary search` `greedy` `sortings` `*1400` | Nov/02/2020 21:09 | 
379 | [B - Saving the City](https://codeforces.com/contest/1443/problem/B) | [GNU C++17](./codeforces/1443/B.cpp) | `dp` `greedy` `math` `sortings` `*1300` | Nov/02/2020 20:34 | 
378 | [A - Kids Seating](https://codeforces.com/contest/1443/problem/A) | [GNU C++17](./codeforces/1443/A.cpp) | `constructive algorithms` `math` `*800` | Nov/02/2020 20:15 | 
377 | [C - Gargari and Bishops](https://codeforces.com/contest/463/problem/C) | [GNU C++17](./codeforces/463/C.cpp) | `greedy` `hashing` `implementation` `*1900` | Nov/01/2020 21:57 | 
376 | [B - Elimination](https://codeforces.com/contest/1445/problem/B) | [GNU C++17](./codeforces/1445/B.cpp) | `greedy` `math` `*900` | Nov/01/2020 17:03 | 
375 | [A - Array Rearrangment](https://codeforces.com/contest/1445/problem/A) | [GNU C++17](./codeforces/1445/A.cpp) | `greedy` `sortings` `*800` | Nov/01/2020 16:42 | 
374 | [E - By Elevator or Stairs?](https://codeforces.com/contest/1249/problem/E) | [GNU C++17](./codeforces/1249/E.cpp) | `dp` `shortest paths` `*1700` | Nov/01/2020 16:21 | 
373 | [C - Count Triangles](https://codeforces.com/contest/1355/problem/C) | [GNU C++17](./codeforces/1355/C.cpp) | `binary search` `implementation` `math` `two pointers` `*1800` | Oct/31/2020 12:52 | 
372 | [A - Marketing Scheme](https://codeforces.com/contest/1437/problem/A) | [GNU C++17](./codeforces/1437/A.cpp) | `brute force` `constructive algorithms` `greedy` `math` `*800` | Oct/27/2020 20:16 | 
371 | [D - Single-use Stones](https://codeforces.com/contest/965/problem/D) | [GNU C++17](./codeforces/965/D.cpp) | `binary search` `flows` `greedy` `two pointers` `*1900` | Oct/27/2020 18:53 | 
370 | [C - Link Cut Centroids](https://codeforces.com/contest/1406/problem/C) | [GNU C++17](./codeforces/1406/C.cpp) | `constructive algorithms` `dfs and similar` `graphs` `trees` `*1700` | Oct/27/2020 03:04 | 
369 | [C - Perform Easily](https://codeforces.com/contest/1435/problem/C) | [GNU C++17](./codeforces/1435/C.cpp) | `brute force` `data structures` `dp` `sortings` `two pointers` `*1900` | Oct/26/2020 04:02 | 
368 | [D - Shurikens](https://codeforces.com/contest/1435/problem/D) | [GNU C++17](./codeforces/1435/D.cpp) | `data structures` `greedy` `schedules` `*1700` | Oct/26/2020 01:58 | 
367 | [B - A New Technique](https://codeforces.com/contest/1435/problem/B) | [GNU C++17](./codeforces/1435/B.cpp) | `constructive algorithms` `implementation` `*1100` | Oct/25/2020 17:12 | 
366 | [A - Finding Sasuke](https://codeforces.com/contest/1435/problem/A) | [GNU C++17](./codeforces/1435/A.cpp) | `math` `*800` | Oct/25/2020 16:40 | 
365 | [C - Binary Search](https://codeforces.com/contest/1436/problem/C) | [GNU C++17](./codeforces/1436/C.cpp) | `binary search` `combinatorics` `*1500` | Oct/24/2020 20:45 | 
364 | [B - Prime Square](https://codeforces.com/contest/1436/problem/B) | [GNU C++17](./codeforces/1436/B.cpp) | `constructive algorithms` `math` `*900` | Oct/24/2020 19:49 | 
363 | [A - Reorder](https://codeforces.com/contest/1436/problem/A) | [GNU C++17](./codeforces/1436/A.cpp) | `math` `*800` | Oct/24/2020 19:41 | 
362 | [E - Two Platforms](https://codeforces.com/contest/1409/problem/E) | [GNU C++17](./codeforces/1409/E.cpp) | `binary search` `dp` `sortings` `two pointers` `*1800` | Oct/24/2020 19:14 | 
361 | [C - Garland](https://codeforces.com/contest/1287/problem/C) | [GNU C++17](./codeforces/1287/C.cpp) | `dp` `greedy` `sortings` `*1800` | Oct/24/2020 18:30 | 
360 | [D - Decrease the Sum of Digits](https://codeforces.com/contest/1409/problem/D) | [GNU C++17](./codeforces/1409/D.cpp) | `greedy` `math` `*1500` | Oct/23/2020 21:13 | 
359 | [C - Yet Another Array Restoration](https://codeforces.com/contest/1409/problem/C) | [GNU C++17](./codeforces/1409/C.cpp) | `brute force` `math` `number theory` `*1200` | Oct/23/2020 20:51 | 
358 | [B - Minimum Product](https://codeforces.com/contest/1409/problem/B) | [GNU C++17](./codeforces/1409/B.cpp) | `brute force` `greedy` `math` `*1100` | Oct/23/2020 20:28 | 
357 | [A - Yet Another Two Integers Problem](https://codeforces.com/contest/1409/problem/A) | [GNU C++17](./codeforces/1409/A.cpp) | `greedy` `math` `*800` | Oct/23/2020 20:11 | 
356 | [D - Make The Fence Great Again](https://codeforces.com/contest/1221/problem/D) | [GNU C++17](./codeforces/1221/D.cpp) | `dp` `*1800` | Oct/23/2020 02:27 | 
355 | [B - Universal Solution](https://codeforces.com/contest/1380/problem/B) | [GNU C++17](./codeforces/1380/B.cpp) | `greedy` `*1400` | Oct/22/2020 19:03 | 
354 | [D - String Deletion](https://codeforces.com/contest/1430/problem/D) | [GNU C++17](./codeforces/1430/D.cpp) | `binary search` `data structures` `greedy` `two pointers` `*1700` | Oct/22/2020 02:12 | 
353 | [C - Barcode](https://codeforces.com/contest/225/problem/C) | [GNU C++17](./codeforces/225/C.cpp) | `dp` `matrices` `*1700` | Oct/21/2020 03:29 | 
352 | [F - Zero Remainder Sum ](https://codeforces.com/contest/1433/problem/F) | [GNU C++17](./codeforces/1433/F.cpp) | `dp` `*2100` | Oct/21/2020 02:38 | 
351 | [E - Two Round Dances](https://codeforces.com/contest/1433/problem/E) | [GNU C++17](./codeforces/1433/E.cpp) | `combinatorics` `math` `*1300` | Oct/20/2020 22:18 | 
350 | [D - Districts Connection](https://codeforces.com/contest/1433/problem/D) | [GNU C++17](./codeforces/1433/D.cpp) | `constructive algorithms` `dfs and similar` `*1200` | Oct/20/2020 21:31 | 
349 | [C - Dominant Piranha](https://codeforces.com/contest/1433/problem/C) | [GNU C++17](./codeforces/1433/C.cpp) | `constructive algorithms` `greedy` `*900` | Oct/20/2020 20:44 | 
348 | [B - Yet Another Bookshelf](https://codeforces.com/contest/1433/problem/B) | [GNU C++17](./codeforces/1433/B.cpp) | `greedy` `implementation` `*800` | Oct/20/2020 20:34 | 
347 | [A - Boring Apartments](https://codeforces.com/contest/1433/problem/A) | [GNU C++17](./codeforces/1433/A.cpp) | `implementation` `math` `*800` | Oct/20/2020 20:13 | 
346 | [C - Palindromifier](https://codeforces.com/contest/1421/problem/C) | [GNU C++17](./codeforces/1421/C.cpp) | `constructive algorithms` `strings` `*1400` | Oct/18/2020 17:28 | 
345 | [B - Putting Bricks in the Wall](https://codeforces.com/contest/1421/problem/B) | [GNU C++17](./codeforces/1421/B.cpp) | `constructive algorithms` `implementation` `*1100` | Oct/18/2020 15:56 | 
344 | [A - XORwice](https://codeforces.com/contest/1421/problem/A) | [GNU C++17](./codeforces/1421/A.cpp) | `bitmasks` `greedy` `math` `*800` | Oct/18/2020 14:38 | 
343 | [C - ABBB](https://codeforces.com/contest/1428/problem/C) | [GNU C++17](./codeforces/1428/C.cpp) | `brute force` `data structures` `greedy` `strings` `*1100` | Oct/17/2020 19:09 | 
342 | [B - Belted Rooms](https://codeforces.com/contest/1428/problem/B) | [GNU C++17](./codeforces/1428/B.cpp) | `graphs` `implementation` `*1200` | Oct/17/2020 19:04 | 
341 | [A - Box is Pull](https://codeforces.com/contest/1428/problem/A) | [GNU C++17](./codeforces/1428/A.cpp) | `math` `*800` | Oct/17/2020 18:42 | 
340 | [D - Mysterious Present](https://codeforces.com/contest/4/problem/D) | [GNU C++17](./codeforces/4/D.cpp) | `dp` `sortings` `*1700` | Oct/17/2020 02:53 | 
339 | [D - Harmonious Graph](https://codeforces.com/contest/1253/problem/D) | [GNU C++17](./codeforces/1253/D.cpp) | `constructive algorithms` `dfs and similar` `dsu` `graphs` `greedy` `sortings` `*1700` | Oct/17/2020 01:47 | 
338 | [D - Count the Arrays](https://codeforces.com/contest/1312/problem/D) | [GNU C++17](./codeforces/1312/D.cpp) | `combinatorics` `math` `*1700` | Oct/13/2020 02:16 | 
337 | [D - Replace by MEX](https://codeforces.com/contest/1375/problem/D) | [GNU C++17](./codeforces/1375/D.cpp) | `brute force` `constructive algorithms` `sortings` `*1900` | Oct/12/2020 21:06 | 
336 | [E - Dist Max](https://atcoder.jp/contests/abc178/tasks/abc178_e) | [C++ (GCC 9.2.1)](./atcoder/abc178/E.cpp) | `AtCoder` `*500` | Sep/13/2020 18:35 | 
335 | [D - Redistribution](https://atcoder.jp/contests/abc178/tasks/abc178_d) | [C++ (GCC 9.2.1)](./atcoder/abc178/D.cpp) | `AtCoder` `*400` | Sep/13/2020 18:15 | 
334 | [C - Ubiquity](https://atcoder.jp/contests/abc178/tasks/abc178_c) | [C++ (GCC 9.2.1)](./atcoder/abc178/C.cpp) | `AtCoder` `*300` | Sep/13/2020 17:41 | 
333 | [B - Product Max](https://atcoder.jp/contests/abc178/tasks/abc178_b) | [C++ (GCC 9.2.1)](./atcoder/abc178/B.cpp) | `AtCoder` `*200` | Sep/13/2020 17:33 | 
332 | [A - Not](https://atcoder.jp/contests/abc178/tasks/abc178_a) | [C++ (GCC 9.2.1)](./atcoder/abc178/A.cpp) | `AtCoder` `*100` | Sep/13/2020 17:31 | 
331 | [C - Step](https://atcoder.jp/contests/abc176/tasks/abc176_c) | [C++ (GCC 9.2.1)](./atcoder/abc176/C.cpp) | `AtCoder` `*300` | Aug/22/2020 17:43 | 
330 | [B - Multiple of 9](https://atcoder.jp/contests/abc176/tasks/abc176_b) | [C++ (GCC 9.2.1)](./atcoder/abc176/B.cpp) | `AtCoder` `*200` | Aug/22/2020 17:39 | 
329 | [A - Takoyaki](https://atcoder.jp/contests/abc176/tasks/abc176_a) | [C++ (GCC 9.2.1)](./atcoder/abc176/A.cpp) | `AtCoder` `*100` | Aug/22/2020 17:37 | 
328 | [C - H and V](https://atcoder.jp/contests/abc173/tasks/abc173_c) | [C++ (GCC 9.2.1)](./atcoder/abc173/C.cpp) | `AtCoder` `*300` | Jul/05/2020 19:48 | 
327 | [B - Judge Status Summary](https://atcoder.jp/contests/abc173/tasks/abc173_b) | [C++ (GCC 9.2.1)](./atcoder/abc173/B.cpp) | `AtCoder` `*200` | Jul/05/2020 17:41 | 
326 | [A - Payment](https://atcoder.jp/contests/abc173/tasks/abc173_a) | [C++ (GCC 9.2.1)](./atcoder/abc173/A.cpp) | `AtCoder` `*100` | Jul/05/2020 17:35 | 
325 | [C - Tsundoku](https://atcoder.jp/contests/abc172/tasks/abc172_c) | [C++ (GCC 9.2.1)](./atcoder/abc172/C.cpp) | `AtCoder` `*300` | Jun/27/2020 18:28 | 
324 | [D - Sum of Divisors](https://atcoder.jp/contests/abc172/tasks/abc172_d) | [C++ (GCC 9.2.1)](./atcoder/abc172/D.cpp) | `AtCoder` `*400` | Jun/27/2020 18:09 | 
323 | [B - Minor Change](https://atcoder.jp/contests/abc172/tasks/abc172_b) | [C++ (GCC 9.2.1)](./atcoder/abc172/B.cpp) | `AtCoder` `*200` | Jun/27/2020 17:33 | 
322 | [A - Calc](https://atcoder.jp/contests/abc172/tasks/abc172_a) | [C++ (GCC 9.2.1)](./atcoder/abc172/A.cpp) | `AtCoder` `*100` | Jun/27/2020 17:30 | 
321 | [E - Red Scarf](https://atcoder.jp/contests/abc171/tasks/abc171_e) | [C++ (GCC 9.2.1)](./atcoder/abc171/E.cpp) | `AtCoder` `*500` | Jun/21/2020 18:08 | 
320 | [D - Replacing](https://atcoder.jp/contests/abc171/tasks/abc171_d) | [C++ (GCC 9.2.1)](./atcoder/abc171/D.cpp) | `AtCoder` `*400` | Jun/21/2020 17:48 | 
319 | [C - One Quadrillion and One Dalmatians](https://atcoder.jp/contests/abc171/tasks/abc171_c) | [C++ (GCC 9.2.1)](./atcoder/abc171/C.cpp) | `AtCoder` `*300` | Jun/21/2020 17:40 | 
318 | [B - Mix Juice](https://atcoder.jp/contests/abc171/tasks/abc171_b) | [C++ (GCC 9.2.1)](./atcoder/abc171/B.cpp) | `AtCoder` `*200` | Jun/21/2020 17:35 | 
317 | [A - αlphabet](https://atcoder.jp/contests/abc171/tasks/abc171_a) | [C++ (GCC 9.2.1)](./atcoder/abc171/A.cpp) | `AtCoder` `*100` | Jun/21/2020 17:32 | 
316 | [D - Not Divisible](https://atcoder.jp/contests/abc170/tasks/abc170_d) | [C++ (GCC 9.2.1)](./atcoder/abc170/D.cpp) | `AtCoder` `*400` | Jun/14/2020 19:32 | 
315 | [C - Forbidden List](https://atcoder.jp/contests/abc170/tasks/abc170_c) | [C++ (GCC 9.2.1)](./atcoder/abc170/C.cpp) | `AtCoder` `*300` | Jun/14/2020 17:49 | 
314 | [B - Crane and Turtle](https://atcoder.jp/contests/abc170/tasks/abc170_b) | [C++ (GCC 9.2.1)](./atcoder/abc170/B.cpp) | `AtCoder` `*200` | Jun/14/2020 17:39 | 
313 | [A - Five Variables](https://atcoder.jp/contests/abc170/tasks/abc170_a) | [C++ (GCC 9.2.1)](./atcoder/abc170/A.cpp) | `AtCoder` `*100` | Jun/14/2020 17:32 | 
312 | [B - Motarack's Birthday](https://codeforces.com/contest/1301/problem/B) | [GNU C++14](./codeforces/1301/B.cpp) | `binary search` `greedy` `ternary search` `*1500` | Jun/10/2020 16:13 | 
311 | [B - A and B](https://codeforces.com/contest/1278/problem/B) | [GNU C++14](./codeforces/1278/B.cpp) | `greedy` `math` `*1500` | Jun/10/2020 15:45 | 
310 | [C - Cow and Message](https://codeforces.com/contest/1307/problem/C) | [GNU C++14](./codeforces/1307/C.cpp) | `brute force` `dp` `math` `strings` `*1500` | Jun/10/2020 13:13 | 
309 | [C - Tile Painting](https://codeforces.com/contest/1243/problem/C) | [GNU C++14](./codeforces/1243/C.cpp) | `number theory` `*1500` | Jun/10/2020 02:20 | 
308 | [D - Binary String Minimizing](https://codeforces.com/contest/1256/problem/D) | [GNU C++14](./codeforces/1256/D.cpp) | `greedy` `*1500` | Jun/09/2020 20:27 | 
307 | [D - Secret Passwords](https://codeforces.com/contest/1263/problem/D) | [GNU C++14](./codeforces/1263/D.cpp) | `dfs and similar` `dsu` `graphs` `*1500` | Jun/09/2020 19:33 | 
306 | [C - Sweets Eating](https://codeforces.com/contest/1253/problem/C) | [GNU C++14](./codeforces/1253/C.cpp) | `dp` `greedy` `math` `sortings` `*1500` | Jun/09/2020 17:38 | 
305 | [C - Friends and Gifts](https://codeforces.com/contest/1283/problem/C) | [GNU C++14](./codeforces/1283/C.cpp) | `constructive algorithms` `data structures` `math` `*1500` | Jun/09/2020 13:04 | 
304 | [A - Fast Food Restaurant](https://codeforces.com/contest/1313/problem/A) | [GNU C++14](./codeforces/1313/A.cpp) | `brute force` `greedy` `implementation` `*900` | Jun/08/2020 21:07 | 
303 | [B - Count Subrectangles](https://codeforces.com/contest/1323/problem/B) | [GNU C++14](./codeforces/1323/B.cpp) | `binary search` `greedy` `implementation` `*1500` | Jun/08/2020 19:32 | 
302 | [D - Remove One Element](https://codeforces.com/contest/1272/problem/D) | [GNU C++14](./codeforces/1272/D.cpp) | `brute force` `dp` `*1500` | Jun/08/2020 13:17 | 
301 | [D - Solve The Maze](https://codeforces.com/contest/1365/problem/D) | [GNU C++14](./codeforces/1365/D.cpp) | `constructive algorithms` `dfs and similar` `dsu` `graphs` `greedy` `implementation` `shortest paths` `*1700` | Jun/07/2020 23:50 | 
300 | [C - Rotation Matching](https://codeforces.com/contest/1365/problem/C) | [GNU C++14](./codeforces/1365/C.cpp) | `constructive algorithms` `data structures` `greedy` `implementation` `*1400` | Jun/07/2020 21:07 | 
299 | [B - Trouble Sort](https://codeforces.com/contest/1365/problem/B) | [GNU C++14](./codeforces/1365/B.cpp) | `constructive algorithms` `implementation` `*1300` | Jun/07/2020 20:23 | 
298 | [A - Matrix Game](https://codeforces.com/contest/1365/problem/A) | [GNU C++14](./codeforces/1365/A.cpp) | `games` `greedy` `implementation` `*1100` | Jun/07/2020 20:13 | 
297 | [A - The Two Routes](https://codeforces.com/contest/601/problem/A) | [GNU C++14](./codeforces/601/A.cpp) | `graphs` `shortest paths` `*1600` | Jun/07/2020 01:30 | 
296 | [B - Color the Fence](https://codeforces.com/contest/349/problem/B) | [GNU C++14](./codeforces/349/B.cpp) | `data structures` `dp` `greedy` `implementation` `*1700` | Jun/06/2020 19:47 | 
295 | [C - George and Job](https://codeforces.com/contest/467/problem/C) | [GNU C++14](./codeforces/467/C.cpp) | `dp` `implementation` `*1700` | Jun/06/2020 18:20 | 
294 | [B - Password](https://codeforces.com/contest/126/problem/B) | [GNU C++14](./codeforces/126/B.cpp) | `binary search` `dp` `hashing` `string suffix structures` `strings` `*1700` | Jun/06/2020 17:23 | 
293 | [C - Mafia](https://codeforces.com/contest/349/problem/C) | [GNU C++14](./codeforces/349/C.cpp) | `implementation` `*1600` | Jun/05/2020 20:17 | 
292 | [A - Gerald's Hexagon](https://codeforces.com/contest/559/problem/A) | [GNU C++14](./codeforces/559/A.cpp) | `brute force` `geometry` `math` `*1600` | Jun/05/2020 18:32 | 
291 | [C - Johnny and Another Rating Drop](https://codeforces.com/contest/1362/problem/C) | [GNU C++14](./codeforces/1362/C.cpp) | `bitmasks` `greedy` `math` `*1400` | Jun/04/2020 21:31 | 
290 | [B - Johnny and His Hobbies](https://codeforces.com/contest/1362/problem/B) | [GNU C++14](./codeforces/1362/B.cpp) | `bitmasks` `brute force` `*1200` | Jun/04/2020 20:57 | 
289 | [A - Johnny and Ancient Computer](https://codeforces.com/contest/1362/problem/A) | [GNU C++14](./codeforces/1362/A.cpp) | `implementation` `*1000` | Jun/04/2020 20:35 | 
288 | [C - Python Indentation](https://codeforces.com/contest/909/problem/C) | [GNU C++14](./codeforces/909/C.cpp) | `dp` `*1800` | Jun/04/2020 15:12 | 
287 | [C - Ice Skating](https://codeforces.com/contest/218/problem/C) | [GNU C++14](./codeforces/218/C.cpp) | `dfs and similar` `dsu` `graphs` `*1200` | Jun/02/2020 13:25 | 
286 | [C - Andryusha and Colored Balloons](https://codeforces.com/contest/782/problem/C) | [GNU C++14](./codeforces/782/C.cpp) | `dfs and similar` `graphs` `greedy` `trees` `*1600` | Jun/02/2020 12:34 | 
285 | [B - Mahmoud and Ehab and the message](https://codeforces.com/contest/959/problem/B) | [GNU C++14](./codeforces/959/B.cpp) | `dsu` `greedy` `implementation` `*1200` | Jun/01/2020 21:36 | 
284 | [C - LCM Challenge](https://codeforces.com/contest/236/problem/C) | [GNU C++14](./codeforces/236/C.cpp) | `greedy` `number theory` `*1600` | Jun/01/2020 19:17 | 
283 | [C - Vasya and String](https://codeforces.com/contest/676/problem/C) | [GNU C++14](./codeforces/676/C.cpp) | `binary search` `dp` `strings` `two pointers` `*1500` | Jun/01/2020 17:48 | 
282 | [C - Table Decorations](https://codeforces.com/contest/478/problem/C) | [GNU C++14](./codeforces/478/C.cpp) | `greedy` `*1800` | Jun/01/2020 13:49 | 
281 | [C - Game On Leaves](https://codeforces.com/contest/1363/problem/C) | [GNU C++14](./codeforces/1363/C.cpp) | `games` `trees` `*1600` | Jun/01/2020 01:55 | 
280 | [B - Subsequence Hate](https://codeforces.com/contest/1363/problem/B) | [GNU C++14](./codeforces/1363/B.cpp) | `implementation` `strings` `*1400` | May/31/2020 21:14 | 
279 | [A - Odd Selection](https://codeforces.com/contest/1363/problem/A) | [GNU C++14](./codeforces/1363/A.cpp) | `brute force` `implementation` `math` `*1200` | May/31/2020 20:51 | 
278 | [D - Div Game](https://atcoder.jp/contests/abc169/tasks/abc169_d) | [C++ (GCC 9.2.1)](./atcoder/abc169/D.cpp) | `AtCoder` `*400` | May/31/2020 18:07 | 
277 | [C - Multiplication 3](https://atcoder.jp/contests/abc169/tasks/abc169_c) | [C++ (GCC 9.2.1)](./atcoder/abc169/C.cpp) | `AtCoder` `*300` | May/31/2020 17:50 | 
276 | [B - Multiplication 2](https://atcoder.jp/contests/abc169/tasks/abc169_b) | [C++ (GCC 9.2.1)](./atcoder/abc169/B.cpp) | `AtCoder` `*200` | May/31/2020 17:44 | 
275 | [A - Multiplication 1](https://atcoder.jp/contests/abc169/tasks/abc169_a) | [C++ (GCC 9.2.1)](./atcoder/abc169/A.cpp) | `AtCoder` `*100` | May/31/2020 17:31 | 
274 | [B - Zero Array](https://codeforces.com/contest/1201/problem/B) | [GNU C++14](./codeforces/1201/B.cpp) | `greedy` `math` `*1500` | May/31/2020 12:54 | 
273 | [C - Little Girl and Maximum Sum](https://codeforces.com/contest/276/problem/C) | [GNU C++14](./codeforces/276/C.cpp) | `data structures` `greedy` `implementation` `sortings` `*1500` | May/31/2020 03:21 | 
272 | [C - k-Tree](https://codeforces.com/contest/431/problem/C) | [GNU C++14](./codeforces/431/C.cpp) | `dp` `implementation` `trees` `*1600` | May/30/2020 21:51 | 
271 | [D - Caesar's Legions](https://codeforces.com/contest/118/problem/D) | [GNU C++14](./codeforces/118/D.cpp) | `dp` `*1700` | May/30/2020 10:55 | 
270 | [D - Yet Another Yet Another Task](https://codeforces.com/contest/1359/problem/D) | [GNU C++14](./codeforces/1359/D.cpp) | `data structures` `dp` `implementation` `two pointers` `*2000` | May/29/2020 15:41 | 
269 | [C - Mixing Water](https://codeforces.com/contest/1359/problem/C) | [GNU C++14](./codeforces/1359/C.cpp) | `binary search` `math` `*1700` | May/28/2020 22:08 | 
268 | [B - New Theatre Square](https://codeforces.com/contest/1359/problem/B) | [GNU C++14](./codeforces/1359/B.cpp) | `brute force` `dp` `greedy` `implementation` `two pointers` `*1000` | May/28/2020 20:32 | 
267 | [A - Berland Poker](https://codeforces.com/contest/1359/problem/A) | [GNU C++14](./codeforces/1359/A.cpp) | `brute force` `greedy` `math` `*1000` | May/28/2020 20:20 | 
266 | [D - The Best Vacation](https://codeforces.com/contest/1358/problem/D) | [GNU C++14](./codeforces/1358/D.cpp) | `binary search` `brute force` `greedy` `implementation` `two pointers` `*1900` | May/27/2020 00:30 | 
265 | [C - Celex Update](https://codeforces.com/contest/1358/problem/C) | [GNU C++14](./codeforces/1358/C.cpp) | `math` `*1600` | May/26/2020 21:06 | 
264 | [B - Maria Breaks the Self-isolation](https://codeforces.com/contest/1358/problem/B) | [GNU C++14](./codeforces/1358/B.cpp) | `greedy` `sortings` `*1000` | May/26/2020 20:29 | 
263 | [A - Park Lighting](https://codeforces.com/contest/1358/problem/A) | [GNU C++14](./codeforces/1358/A.cpp) | `greedy` `math` `*800` | May/26/2020 20:15 | 
262 | [G - A/B Matrix](https://codeforces.com/contest/1360/problem/G) | [GNU C++14](./codeforces/1360/G.cpp) | `constructive algorithms` `greedy` `math` `*1900` | May/25/2020 17:50 | 
261 | [F - Spy-string](https://codeforces.com/contest/1360/problem/F) | [GNU C++14](./codeforces/1360/F.cpp) | `bitmasks` `brute force` `constructive algorithms` `dp` `hashing` `strings` `*1700` | May/24/2020 21:34 | 
260 | [E - Polygon](https://codeforces.com/contest/1360/problem/E) | [GNU C++14](./codeforces/1360/E.cpp) | `dp` `graphs` `implementation` `shortest paths` `*1300` | May/24/2020 20:04 | 
259 | [D - Buying Shovels](https://codeforces.com/contest/1360/problem/D) | [GNU C++14](./codeforces/1360/D.cpp) | `math` `number theory` `*1300` | May/24/2020 19:50 | 
258 | [C - Similar Pairs](https://codeforces.com/contest/1360/problem/C) | [GNU C++14](./codeforces/1360/C.cpp) | `constructive algorithms` `graph matchings` `greedy` `sortings` `*1100` | May/24/2020 19:31 | 
257 | [B - Honest Coach](https://codeforces.com/contest/1360/problem/B) | [GNU C++14](./codeforces/1360/B.cpp) | `greedy` `sortings` `*800` | May/24/2020 19:18 | 
256 | [A - Minimal Square](https://codeforces.com/contest/1360/problem/A) | [GNU C++14](./codeforces/1360/A.cpp) | `greedy` `math` `*800` | May/24/2020 19:12 | 
255 | [C - Yet Another Counting Problem](https://codeforces.com/contest/1342/problem/C) | [GNU C++14](./codeforces/1342/C.cpp) | `math` `number theory` `*1600` | May/18/2020 14:04 | 
254 | [C2 - Not So Simple Polygon Embedding](https://codeforces.com/contest/1354/problem/C2) | [GNU C++14](./codeforces/1354/C2.cpp) | `binary search` `brute force` `geometry` `math` `*2000` | May/17/2020 21:59 | 
253 | [C1 - Simple Polygon Embedding](https://codeforces.com/contest/1354/problem/C1) | [GNU C++14](./codeforces/1354/C1.cpp) | `binary search` `geometry` `math` `ternary search` `*1400` | May/17/2020 15:38 | 
252 | [B - Ternary String](https://codeforces.com/contest/1354/problem/B) | [GNU C++14](./codeforces/1354/B.cpp) | `binary search` `dp` `implementation` `two pointers` `*1200` | May/17/2020 15:18 | 
251 | [A - Alarm Clock](https://codeforces.com/contest/1354/problem/A) | [GNU C++14](./codeforces/1354/A.cpp) | `math` `*900` | May/17/2020 15:05 | 
250 | [D - Game With Array](https://codeforces.com/contest/1355/problem/D) | [GNU C++14](./codeforces/1355/D.cpp) | `constructive algorithms` `math` `*1400` | May/16/2020 18:52 | 
249 | [B - Young Explorers](https://codeforces.com/contest/1355/problem/B) | [GNU C++14](./codeforces/1355/B.cpp) | `dp` `greedy` `sortings` `*1200` | May/16/2020 18:11 | 
248 | [A - Sequence with Digits](https://codeforces.com/contest/1355/problem/A) | [GNU C++14](./codeforces/1355/A.cpp) | `brute force` `implementation` `math` `*1200` | May/16/2020 17:23 | 
247 | [A - Party](https://codeforces.com/contest/115/problem/A) | [GNU C++14](./codeforces/115/A.cpp) | `dfs and similar` `graphs` `trees` `*900` | May/16/2020 13:18 | 
246 | [A - Bear and Friendship Condition](https://codeforces.com/contest/771/problem/A) | [GNU C++14](./codeforces/771/A.cpp) | `dfs and similar` `dsu` `graphs` `*1500` | May/16/2020 12:10 | 
245 | [B - Fox And Two Dots](https://codeforces.com/contest/510/problem/B) | [GNU C++14](./codeforces/510/B.cpp) | `dfs and similar` `*1500` | May/16/2020 05:04 | 
244 | [C - Dijkstra?](https://codeforces.com/contest/20/problem/C) | [GNU C++14](./codeforces/20/C.cpp) | `graphs` `shortest paths` `*1900` | May/16/2020 04:13 | 
243 | [E - Cyclic Components](https://codeforces.com/contest/977/problem/E) | [GNU C++14](./codeforces/977/E.cpp) | `dfs and similar` `dsu` `graphs` `*1500` | May/15/2020 21:45 | 
242 | [D - Valid BFS?](https://codeforces.com/contest/1037/problem/D) | [GNU C++14](./codeforces/1037/D.cpp) | `dfs and similar` `graphs` `shortest paths` `trees` `*1700` | May/15/2020 21:28 | 
241 | [A - DZY Loves Chessboard](https://codeforces.com/contest/445/problem/A) | [GNU C++14](./codeforces/445/A.cpp) | `dfs and similar` `implementation` `*1200` | May/15/2020 19:03 | 
240 | [C - Maze](https://codeforces.com/contest/378/problem/C) | [GNU C++14](./codeforces/378/C.cpp) | `dfs and similar` `*1600` | May/15/2020 18:47 | 
239 | [A - Winner](https://codeforces.com/contest/2/problem/A) | [GNU C++14](./codeforces/2/A.cpp) | `hashing` `implementation` `*1500` | May/15/2020 17:51 | 
238 | [B - Kefa and Company](https://codeforces.com/contest/580/problem/B) | [GNU C++14](./codeforces/580/B.cpp) | `binary search` `sortings` `two pointers` `*1500` | May/15/2020 13:27 | 
237 | [D - Constructing the Array](https://codeforces.com/contest/1353/problem/D) | [GNU C++14](./codeforces/1353/D.cpp) | `constructive algorithms` `data structures` `sortings` `*1600` | May/14/2020 21:48 | 
236 | [C - Board Moves](https://codeforces.com/contest/1353/problem/C) | [GNU C++14](./codeforces/1353/C.cpp) | `math` `*1000` | May/14/2020 20:40 | 
235 | [B - Two Arrays And Swaps](https://codeforces.com/contest/1353/problem/B) | [GNU C++14](./codeforces/1353/B.cpp) | `greedy` `sortings` `*800` | May/14/2020 20:25 | 
234 | [A - Most Unstable Array](https://codeforces.com/contest/1353/problem/A) | [GNU C++14](./codeforces/1353/A.cpp) | `constructive algorithms` `greedy` `math` `*800` | May/14/2020 20:17 | 
233 | [D - Knapsack 1](https://atcoder.jp/contests/dp/tasks/dp_d) | [C++ (GCC 9.2.1)](./atcoder/dp/D.cpp) | `AtCoder` `*100` | May/14/2020 02:39 | 
232 | [C - Skier](https://codeforces.com/contest/1351/problem/C) | [GNU C++14](./codeforces/1351/C.cpp) | `data structures` `implementation` `*1400` | May/13/2020 02:24 | 
231 | [C - Orac and LCM](https://codeforces.com/contest/1350/problem/C) | [GNU C++14](./codeforces/1350/C.cpp) | `math` `number theory` `*1600` | May/13/2020 01:43 | 
230 | [B - Orac and Models](https://codeforces.com/contest/1350/problem/B) | [GNU C++14](./codeforces/1350/B.cpp) | `dp` `math` `number theory` `*1400` | May/12/2020 19:01 | 
229 | [A - Orac and Factors](https://codeforces.com/contest/1350/problem/A) | [GNU C++14](./codeforces/1350/A.cpp) | `math` `*900` | May/12/2020 18:21 | 
228 | [B - Spreadsheet](https://codeforces.com/contest/1/problem/B) | [GNU C++14](./codeforces/1/B.cpp) | `implementation` `math` `*1600` | May/12/2020 04:07 | 
227 | [B - Amr and Pins](https://codeforces.com/contest/507/problem/B) | [GNU C++14](./codeforces/507/B.cpp) | `geometry` `math` `*1400` | May/12/2020 01:39 | 
226 | [C - Drazil and Factorial](https://codeforces.com/contest/515/problem/C) | [GNU C++14](./codeforces/515/C.cpp) | `greedy` `math` `sortings` `*1400` | May/12/2020 01:17 | 
225 | [C - Exams](https://codeforces.com/contest/479/problem/C) | [GNU C++11](./codeforces/479/C.cpp) | `greedy` `sortings` `*1400` | May/12/2020 00:48 | 
224 | [B - Books](https://codeforces.com/contest/279/problem/B) | [GNU C++11](./codeforces/279/B.cpp) | `binary search` `brute force` `implementation` `two pointers` `*1400` | May/11/2020 21:22 | 
223 | [G - Special Permutation](https://codeforces.com/contest/1352/problem/G) | [GNU C++11](./codeforces/1352/G.cpp) | `constructive algorithms` `*1600` | May/10/2020 04:22 | 
222 | [F - Binary String Reconstruction](https://codeforces.com/contest/1352/problem/F) | [GNU C++11](./codeforces/1352/F.cpp) | `constructive algorithms` `dfs and similar` `math` `*1500` | May/10/2020 03:00 | 
221 | [E - Special Elements](https://codeforces.com/contest/1352/problem/E) | [GNU C++11](./codeforces/1352/E.cpp) | `brute force` `implementation` `two pointers` `*1500` | May/10/2020 02:06 | 
220 | [D - Alice, Bob and Candies](https://codeforces.com/contest/1352/problem/D) | [GNU C++11](./codeforces/1352/D.cpp) | `implementation` `*1300` | May/09/2020 21:33 | 
219 | [C - K-th Not Divisible by n](https://codeforces.com/contest/1352/problem/C) | [GNU C++11](./codeforces/1352/C.cpp) | `binary search` `math` `*1200` | May/09/2020 20:57 | 
218 | [B - Same Parity Summands](https://codeforces.com/contest/1352/problem/B) | [GNU C++11](./codeforces/1352/B.cpp) | `constructive algorithms` `math` `*1200` | May/09/2020 20:27 | 
217 | [A - Sum of Round Numbers](https://codeforces.com/contest/1352/problem/A) | [GNU C++11](./codeforces/1352/A.cpp) | `implementation` `math` `*800` | May/09/2020 20:11 | 
216 | [C - Hilbert's Hotel](https://codeforces.com/contest/1345/problem/C) | [GNU C++14](./codeforces/1345/C.cpp) | `math` `sortings` `*1600` | May/06/2020 21:36 | 
215 | [B - Card Constructions](https://codeforces.com/contest/1345/problem/B) | [GNU C++14](./codeforces/1345/B.cpp) | `binary search` `brute force` `dp` `math` `*1100` | May/06/2020 20:49 | 
214 | [A - Puzzle Pieces](https://codeforces.com/contest/1345/problem/A) | [GNU C++14](./codeforces/1345/A.cpp) | `math` `*800` | May/06/2020 20:16 | 
213 | [C - Phoenix and Distribution](https://codeforces.com/contest/1348/problem/C) | [GNU C++11](./codeforces/1348/C.cpp) | `constructive algorithms` `greedy` `sortings` `strings` `*1600` | May/06/2020 19:50 | 
212 | [E - This Message Will Self-Destruct in 5s](https://atcoder.jp/contests/abc166/tasks/abc166_e) | [C++ (GCC 9.2.1)](./atcoder/abc166/E.cpp) | `AtCoder` `*500` | May/03/2020 18:31 | 
211 | [D - I hate Factorization](https://atcoder.jp/contests/abc166/tasks/abc166_d) | [C++ (GCC 9.2.1)](./atcoder/abc166/D.cpp) | `AtCoder` `*400` | May/03/2020 18:09 | 
210 | [C - Peaks](https://atcoder.jp/contests/abc166/tasks/abc166_c) | [C++ (GCC 9.2.1)](./atcoder/abc166/C.cpp) | `AtCoder` `*300` | May/03/2020 17:50 | 
209 | [B - Trick or Treat](https://atcoder.jp/contests/abc166/tasks/abc166_b) | [C++ (GCC 9.2.1)](./atcoder/abc166/B.cpp) | `AtCoder` `*200` | May/03/2020 17:36 | 
208 | [A - A?C](https://atcoder.jp/contests/abc166/tasks/abc166_a) | [C++ (GCC 9.2.1)](./atcoder/abc166/A.cpp) | `AtCoder` `*100` | May/03/2020 17:31 | 
207 | [B - Phoenix and Beauty](https://codeforces.com/contest/1348/problem/B) | [GNU C++11](./codeforces/1348/B.cpp) | `constructive algorithms` `data structures` `greedy` `sortings` `*1400` | May/01/2020 22:15 | 
206 | [A - Phoenix and Balance](https://codeforces.com/contest/1348/problem/A) | [GNU C++11](./codeforces/1348/A.cpp) | `greedy` `math` `*800` | May/01/2020 20:25 | 
205 | [B - New Skateboard](https://codeforces.com/contest/628/problem/B) | [GNU C++11](./codeforces/628/B.cpp) | `dp` `*1300` | Apr/28/2020 20:51 | 
204 | [B - Homecoming](https://codeforces.com/contest/1315/problem/B) | [GNU C++11](./codeforces/1315/B.cpp) | `binary search` `dp` `greedy` `strings` `*1300` | Apr/28/2020 19:55 | 
203 | [F - Consecutive Subsequence](https://codeforces.com/contest/977/problem/F) | [GNU C++11](./codeforces/977/F.cpp) | `dp` `*1700` | Apr/28/2020 16:36 | 
202 | [C - DZY Loves Sequences](https://codeforces.com/contest/447/problem/C) | [GNU C++11](./codeforces/447/C.cpp) | `dp` `*1600` | Apr/28/2020 16:12 | 
201 | [C - Nastya and Strange Generator](https://codeforces.com/contest/1341/problem/C) | [GNU C++11](./codeforces/1341/C.cpp) | `greedy` `implementation` `*1500` | Apr/27/2020 04:39 | 
200 | [B - Binary Period](https://codeforces.com/contest/1342/problem/B) | [GNU C++11](./codeforces/1342/B.cpp) | `constructive algorithms` `strings` `*1100` | Apr/26/2020 20:34 | 
199 | [A - Road To Zero](https://codeforces.com/contest/1342/problem/A) | [GNU C++11](./codeforces/1342/A.cpp) | `greedy` `math` `*1000` | Apr/26/2020 20:14 | 
198 | [C - gacha](https://atcoder.jp/contests/abc164/tasks/abc164_c) | [C++ (GCC 9.2.1)](./atcoder/abc164/C.cpp) | `AtCoder` `*300` | Apr/26/2020 17:57 | 
197 | [B - Battle](https://atcoder.jp/contests/abc164/tasks/abc164_b) | [C++ (GCC 9.2.1)](./atcoder/abc164/B.cpp) | `AtCoder` `*200` | Apr/26/2020 17:53 | 
196 | [A - Sheep and Wolves](https://atcoder.jp/contests/abc164/tasks/abc164_a) | [C++ (GCC 9.2.1)](./atcoder/abc164/A.cpp) | `AtCoder` `*100` | Apr/26/2020 17:32 | 
195 | [C - Perfect Keyboard](https://codeforces.com/contest/1303/problem/C) | [GNU C++11](./codeforces/1303/C.cpp) | `dfs and similar` `greedy` `implementation` `*1600` | Apr/24/2020 20:12 | 
194 | [C - Product of Three Numbers](https://codeforces.com/contest/1294/problem/C) | [GNU C++17](./codeforces/1294/C.cpp) | `greedy` `math` `number theory` `*1300` | Apr/24/2020 12:08 | 
193 | [B - Nastya and Door](https://codeforces.com/contest/1341/problem/B) | [GNU C++17](./codeforces/1341/B.cpp) | `greedy` `implementation` `*1300` | Apr/23/2020 21:51 | 
192 | [A - Nastya and Rice](https://codeforces.com/contest/1341/problem/A) | [GNU C++17](./codeforces/1341/A.cpp) | `math` `*900` | Apr/23/2020 20:34 | 
191 | [B - Two Buttons](https://codeforces.com/contest/520/problem/B) | [GNU C++17](./codeforces/520/B.cpp) | `dfs and similar` `graphs` `greedy` `implementation` `math` `shortest paths` `*1400` | Apr/23/2020 19:01 | 
190 | [D - Constant Palindrome Sum](https://codeforces.com/contest/1343/problem/D) | [GNU C++17](./codeforces/1343/D.cpp) | `brute force` `data structures` `greedy` `two pointers` `*1700` | Apr/23/2020 18:28 | 
189 | [C - Alternating Subsequence](https://codeforces.com/contest/1343/problem/C) | [GNU C++17](./codeforces/1343/C.cpp) | `dp` `greedy` `two pointers` `*1200` | Apr/21/2020 21:33 | 
188 | [B - Balanced Array](https://codeforces.com/contest/1343/problem/B) | [GNU C++17](./codeforces/1343/B.cpp) | `constructive algorithms` `math` `*800` | Apr/21/2020 20:40 | 
187 | [A - Candies](https://codeforces.com/contest/1343/problem/A) | [GNU C++17](./codeforces/1343/A.cpp) | `brute force` `math` `*900` | Apr/21/2020 20:28 | 
186 | [E - Active Infants](https://atcoder.jp/contests/abc163/tasks/abc163_e) | [C++ (GCC 9.2.1)](./atcoder/abc163/E.cpp) | `AtCoder` `*500` | Apr/20/2020 01:28 | 
185 | [D - Sum of Large Numbers](https://atcoder.jp/contests/abc163/tasks/abc163_d) | [C++ (GCC 9.2.1)](./atcoder/abc163/D.cpp) | `AtCoder` `*400` | Apr/19/2020 18:52 | 
184 | [C - management](https://atcoder.jp/contests/abc163/tasks/abc163_c) | [C++ (GCC 9.2.1)](./atcoder/abc163/C.cpp) | `AtCoder` `*300` | Apr/19/2020 17:56 | 
183 | [B - Homework](https://atcoder.jp/contests/abc163/tasks/abc163_b) | [C++ (GCC 9.2.1)](./atcoder/abc163/B.cpp) | `AtCoder` `*200` | Apr/19/2020 17:42 | 
182 | [A - Circle Pond](https://atcoder.jp/contests/abc163/tasks/abc163_a) | [C++ (GCC 9.2.1)](./atcoder/abc163/A.cpp) | `AtCoder` `*100` | Apr/19/2020 17:38 | 
181 | [C - Kefa and Park](https://codeforces.com/contest/580/problem/C) | [GNU C++17](./codeforces/580/C.cpp) | `dfs and similar` `graphs` `trees` `*1500` | Apr/18/2020 22:55 | 
180 | [C - PolandBall and Forest](https://codeforces.com/contest/755/problem/C) | [GNU C++17](./codeforces/755/C.cpp) | `dfs and similar` `dsu` `graphs` `interactive` `trees` `*1300` | Apr/18/2020 20:07 | 
179 | [C - Linova and Kingdom](https://codeforces.com/contest/1337/problem/C) | [GNU C++17](./codeforces/1337/C.cpp) | `dfs and similar` `dp` `greedy` `sortings` `trees` `*1600` | Apr/16/2020 03:11 | 
178 | [B - Kana and Dragon Quest game](https://codeforces.com/contest/1337/problem/B) | [GNU C++17](./codeforces/1337/B.cpp) | `greedy` `implementation` `math` `*900` | Apr/15/2020 20:31 | 
177 | [A - Ichihime and Triangle](https://codeforces.com/contest/1337/problem/A) | [GNU C++17](./codeforces/1337/A.cpp) | `constructive algorithms` `math` `*800` | Apr/15/2020 20:21 | 
176 | [B - Sorted Adjacent Differences](https://codeforces.com/contest/1339/problem/B) | [GNU C++17](./codeforces/1339/B.cpp) | `constructive algorithms` `sortings` `*1200` | Apr/15/2020 19:52 | 
175 | [C - Eugene and an array](https://codeforces.com/contest/1333/problem/C) | [GNU C++17](./codeforces/1333/C.cpp) | `binary search` `data structures` `implementation` `two pointers` `*1700` | Apr/14/2020 18:18 | 
174 | [D - Anti-Sudoku](https://codeforces.com/contest/1335/problem/D) | [GNU C++17](./codeforces/1335/D.cpp) | `constructive algorithms` `implementation` `*1300` | Apr/13/2020 21:21 | 
173 | [C - Two Teams Composing](https://codeforces.com/contest/1335/problem/C) | [GNU C++17](./codeforces/1335/C.cpp) | `binary search` `greedy` `implementation` `sortings` `*1100` | Apr/13/2020 20:35 | 
172 | [B - Construct the String](https://codeforces.com/contest/1335/problem/B) | [GNU C++17](./codeforces/1335/B.cpp) | `constructive algorithms` `*900` | Apr/13/2020 20:16 | 
171 | [A - Candies and Two Sisters](https://codeforces.com/contest/1335/problem/A) | [GNU C++17](./codeforces/1335/A.cpp) | `math` `*800` | Apr/13/2020 20:09 | 
170 | [C - Powered Addition](https://codeforces.com/contest/1339/problem/C) | [GNU C++17](./codeforces/1339/C.cpp) | `bitmasks` `brute force` `greedy` `*1500` | Apr/13/2020 19:13 | 
169 | [A - Filling Diamonds](https://codeforces.com/contest/1339/problem/A) | [GNU C++17](./codeforces/1339/A.cpp) | `brute force` `dp` `implementation` `math` `*900` | Apr/12/2020 19:55 | 
168 | [D - RGB Triplets](https://atcoder.jp/contests/abc162/tasks/abc162_d) | [C++ (GCC 9.2.1)](./atcoder/abc162/D.cpp) | `AtCoder` `*400` | Apr/12/2020 18:08 | 
167 | [C - Sum of gcd of Tuples (Easy)](https://atcoder.jp/contests/abc162/tasks/abc162_c) | [C++ (GCC 9.2.1)](./atcoder/abc162/C.cpp) | `AtCoder` `*300` | Apr/12/2020 17:44 | 
166 | [B - FizzBuzz Sum](https://atcoder.jp/contests/abc162/tasks/abc162_b) | [C++ (GCC 9.2.1)](./atcoder/abc162/B.cpp) | `AtCoder` `*200` | Apr/12/2020 17:40 | 
165 | [A - Lucky 7](https://atcoder.jp/contests/abc162/tasks/abc162_a) | [C++ (GCC 9.2.1)](./atcoder/abc162/A.cpp) | `AtCoder` `*100` | Apr/12/2020 17:39 | 
164 | [C - Circle of Monsters](https://codeforces.com/contest/1334/problem/C) | [GNU C++17](./codeforces/1334/C.cpp) | `brute force` `constructive algorithms` `greedy` `math` `*1600` | Apr/10/2020 21:33 | 
163 | [B - Middle Class](https://codeforces.com/contest/1334/problem/B) | [GNU C++17](./codeforces/1334/B.cpp) | `greedy` `sortings` `*1100` | Apr/10/2020 20:47 | 
162 | [A - Level Statistics](https://codeforces.com/contest/1334/problem/A) | [GNU C++17](./codeforces/1334/A.cpp) | `implementation` `math` `*1200` | Apr/10/2020 20:35 | 
161 | [B - Kind Anton](https://codeforces.com/contest/1333/problem/B) | [GNU C++17](./codeforces/1333/B.cpp) | `greedy` `implementation` `*1100` | Apr/08/2020 20:54 | 
160 | [A - Little Artem](https://codeforces.com/contest/1333/problem/A) | [GNU C++14](./codeforces/1333/A.cpp) | `constructive algorithms` `*1000` | Apr/08/2020 20:34 | 
159 | [A - Journey Planning](https://codeforces.com/contest/1320/problem/A) | [GNU C++17](./codeforces/1320/A.cpp) | `data structures` `dp` `greedy` `math` `sortings` `*1400` | Apr/07/2020 19:31 | 
158 | [C - Remove Adjacent](https://codeforces.com/contest/1321/problem/C) | [GNU C++17](./codeforces/1321/C.cpp) | `brute force` `constructive algorithms` `greedy` `strings` `*1600` | Apr/07/2020 18:55 | 
157 | [C - Replacing Integer](https://atcoder.jp/contests/abc161/tasks/abc161_c) | [C++14 (GCC 5.4.1)](./atcoder/abc161/C.cpp) | `AtCoder` `*300` | Apr/04/2020 17:50 | 
156 | [B - Popular Vote](https://atcoder.jp/contests/abc161/tasks/abc161_b) | [C++14 (GCC 5.4.1)](./atcoder/abc161/B.cpp) | `AtCoder` `*200` | Apr/04/2020 17:40 | 
155 | [A - ABC Swap](https://atcoder.jp/contests/abc161/tasks/abc161_a) | [C++14 (GCC 5.4.1)](./atcoder/abc161/A.cpp) | `AtCoder` `*100` | Apr/04/2020 17:33 | 
154 | [A - Grade Allocation](https://codeforces.com/contest/1316/problem/A) | [GNU C++17](./codeforces/1316/A.cpp) | `implementation` `*800` | Apr/04/2020 03:35 | 
153 | [B - Dreamoon Likes Permutations](https://codeforces.com/contest/1330/problem/B) | [GNU C++17](./codeforces/1330/B.cpp) | `implementation` `math` `*1400` | Apr/03/2020 21:18 | 
152 | [A - Dreamoon and Ranking Collection](https://codeforces.com/contest/1330/problem/A) | [GNU C++17](./codeforces/1330/A.cpp) | `implementation` `*900` | Apr/03/2020 20:23 | 
151 | [D - Ehab the Xorcist](https://codeforces.com/contest/1325/problem/D) | [GNU C++17](./codeforces/1325/D.cpp) | `bitmasks` `constructive algorithms` `greedy` `number theory` `*1700` | Apr/03/2020 03:39 | 
150 | [B - Limericks](https://codeforces.com/contest/1331/problem/B) | [GNU C++17](./codeforces/1331/B.cpp) | `math` `number theory` | Apr/02/2020 03:06 | 
149 | [C - K-Complete Word](https://codeforces.com/contest/1332/problem/C) | [GNU C++17](./codeforces/1332/C.cpp) | `dfs and similar` `dsu` `greedy` `implementation` `strings` `*1500` | Apr/02/2020 02:59 | 
148 | [D - Again?](https://codeforces.com/contest/1331/problem/D) | [GNU C++17](./codeforces/1331/D.cpp) | `implementation` | Apr/02/2020 02:19 | 
147 | [A - Is it rated?](https://codeforces.com/contest/1331/problem/A) | [GNU C++17](./codeforces/1331/A.cpp) |  | Apr/02/2020 01:43 | 
146 | [B - Composite Coloring](https://codeforces.com/contest/1332/problem/B) | [GNU C++17](./codeforces/1332/B.cpp) | `brute force` `constructive algorithms` `greedy` `math` `number theory` `*1400` | Mar/31/2020 21:07 | 
145 | [A - Exercising Walk](https://codeforces.com/contest/1332/problem/A) | [GNU C++17](./codeforces/1332/A.cpp) | `greedy` `implementation` `math` `*1100` | Mar/31/2020 19:52 | 
144 | [C - Unusual Competitions](https://codeforces.com/contest/1323/problem/C) | [GNU C++17](./codeforces/1323/C.cpp) | `constructive algorithms` `*1300` | Mar/30/2020 03:21 | 
143 | [C - Traveling Salesman around Lake](https://atcoder.jp/contests/abc160/tasks/abc160_c) | [C++14 (GCC 5.4.1)](./atcoder/abc160/C.cpp) | `AtCoder` `*300` | Mar/28/2020 18:41 | 
142 | [B - Golden Coins](https://atcoder.jp/contests/abc160/tasks/abc160_b) | [C++14 (GCC 5.4.1)](./atcoder/abc160/B.cpp) | `AtCoder` `*200` | Mar/28/2020 17:40 | 
141 | [A - Coffee](https://atcoder.jp/contests/abc160/tasks/abc160_a) | [C++14 (GCC 5.4.1)](./atcoder/abc160/A.cpp) | `AtCoder` `*100` | Mar/28/2020 17:35 | 
140 | [C - Ternary XOR](https://codeforces.com/contest/1328/problem/C) | [GNU C++17](./codeforces/1328/C.cpp) | `greedy` `implementation` `*1200` | Mar/26/2020 21:37 | 
139 | [B - K-th Beautiful String](https://codeforces.com/contest/1328/problem/B) | [GNU C++17](./codeforces/1328/B.cpp) | `binary search` `brute force` `combinatorics` `implementation` `math` `*1300` | Mar/26/2020 21:11 | 
138 | [A - Divisibility Problem](https://codeforces.com/contest/1328/problem/A) | [GNU C++17](./codeforces/1328/A.cpp) | `math` `*800` | Mar/26/2020 20:08 | 
137 | [A - Even Subset Sum Problem](https://codeforces.com/contest/1323/problem/A) | [GNU C++17](./codeforces/1323/A.cpp) | `brute force` `dp` `greedy` `implementation` `*800` | Mar/26/2020 18:38 | 
136 | [C - Game with Chips](https://codeforces.com/contest/1327/problem/C) | [GNU C++17](./codeforces/1327/C.cpp) | `constructive algorithms` `implementation` `*1600` | Mar/23/2020 21:49 | 
135 | [B - Princesses and Princes](https://codeforces.com/contest/1327/problem/B) | [GNU C++17](./codeforces/1327/B.cpp) | `brute force` `graphs` `greedy` `*1200` | Mar/23/2020 21:32 | 
134 | [A - Sum of Odd Integers](https://codeforces.com/contest/1327/problem/A) | [GNU C++17](./codeforces/1327/A.cpp) | `math` `*1100` | Mar/23/2020 20:19 | 
133 | [D2 - Prefix-Suffix Palindrome (Hard version)](https://codeforces.com/contest/1326/problem/D2) | [GNU C++17](./codeforces/1326/D2.cpp) | `binary search` `greedy` `hashing` `string suffix structures` `strings` `*1800` | Mar/19/2020 22:12 | 
132 | [D1 - Prefix-Suffix Palindrome (Easy version)](https://codeforces.com/contest/1326/problem/D1) | [GNU C++17](./codeforces/1326/D1.cpp) | `hashing` `string suffix structures` `strings` `*1500` | Mar/19/2020 22:11 | 
131 | [C - Permutation Partitions](https://codeforces.com/contest/1326/problem/C) | [GNU C++17](./codeforces/1326/C.cpp) | `combinatorics` `greedy` `math` `*1300` | Mar/19/2020 21:50 | 
130 | [B - Maximums](https://codeforces.com/contest/1326/problem/B) | [GNU C++17](./codeforces/1326/B.cpp) | `implementation` `math` `*900` | Mar/19/2020 20:57 | 
129 | [A - Bad Ugly Numbers](https://codeforces.com/contest/1326/problem/A) | [GNU C++17](./codeforces/1326/A.cpp) | `constructive algorithms` `number theory` `*1000` | Mar/19/2020 20:32 | 
128 | [C - Shaass and Lights](https://codeforces.com/contest/294/problem/C) | [GNU C++17](./codeforces/294/C.cpp) | `combinatorics` `number theory` `*1900` | Mar/18/2020 02:35 | 
127 | [C - Ehab and Path-etic MEXs](https://codeforces.com/contest/1325/problem/C) | [GNU C++17](./codeforces/1325/C.cpp) | `constructive algorithms` `dfs and similar` `greedy` `trees` `*1500` | Mar/14/2020 20:49 | 
126 | [B - CopyCopyCopyCopyCopy](https://codeforces.com/contest/1325/problem/B) | [GNU C++17](./codeforces/1325/B.cpp) | `greedy` `implementation` `*800` | Mar/14/2020 20:10 | 
125 | [A - EhAb AnD gCd](https://codeforces.com/contest/1325/problem/A) | [GNU C++17](./codeforces/1325/A.cpp) | `constructive algorithms` `greedy` `number theory` `*800` | Mar/14/2020 20:08 | 
124 | [D - Pair of Topics](https://codeforces.com/contest/1324/problem/D) | [GNU C++17](./codeforces/1324/D.cpp) | `binary search` `data structures` `sortings` `two pointers` `*1400` | Mar/12/2020 21:08 | 
123 | [C - Frog Jumps](https://codeforces.com/contest/1324/problem/C) | [GNU C++17](./codeforces/1324/C.cpp) | `binary search` `data structures` `dfs and similar` `greedy` `implementation` `*1100` | Mar/12/2020 19:07 | 
122 | [B - Yet Another Palindrome Problem](https://codeforces.com/contest/1324/problem/B) | [GNU C++17](./codeforces/1324/B.cpp) | `brute force` `strings` `*1100` | Mar/12/2020 18:50 | 
121 | [A - Yet Another Tetris Problem](https://codeforces.com/contest/1324/problem/A) | [GNU C++17](./codeforces/1324/A.cpp) | `implementation` `number theory` `*900` | Mar/12/2020 18:45 | 
120 | [C - Candies!](https://codeforces.com/contest/1189/problem/C) | [GNU C++17](./codeforces/1189/C.cpp) | `data structures` `dp` `implementation` `math` `*1400` | Mar/11/2020 12:23 | 
119 | [C - Another Problem on Strings](https://codeforces.com/contest/165/problem/C) | [GNU C++17](./codeforces/165/C.cpp) | `binary search` `brute force` `dp` `math` `strings` `two pointers` `*1600` | Mar/10/2020 03:17 | 
118 | [B - Vitamins](https://codeforces.com/contest/1042/problem/B) | [GNU C++17](./codeforces/1042/B.cpp) | `bitmasks` `brute force` `dp` `implementation` `*1200` | Mar/10/2020 02:33 | 
117 | [C - Adding Powers](https://codeforces.com/contest/1312/problem/C) | [GNU C++17](./codeforces/1312/C.cpp) | `bitmasks` `greedy` `implementation` `math` `number theory` `ternary search` `*1400` | Mar/09/2020 21:22 | 
116 | [H - Grid 1](https://atcoder.jp/contests/dp/tasks/dp_h) | [C++14 (GCC 5.4.1)](./atcoder/dp/H.cpp) | `AtCoder` `*100` | Dec/05/2019 02:49 | 
115 | [F - LCS](https://atcoder.jp/contests/dp/tasks/dp_f) | [C++14 (GCC 5.4.1)](./atcoder/dp/F.cpp) | `AtCoder` `*100` | Dec/05/2019 02:10 | 
114 | [C - Vacation](https://atcoder.jp/contests/dp/tasks/dp_c) | [C++14 (GCC 5.4.1)](./atcoder/dp/C.cpp) | `AtCoder` `*100` | Dec/04/2019 04:35 | 
113 | [B - Frog 2](https://atcoder.jp/contests/dp/tasks/dp_b) | [C++14 (GCC 5.4.1)](./atcoder/dp/B.cpp) | `AtCoder` `*100` | Dec/04/2019 04:17 | 
112 | [A - Frog 1](https://atcoder.jp/contests/dp/tasks/dp_a) | [C++14 (GCC 5.4.1)](./atcoder/dp/A.cpp) | `AtCoder` `*100` | Dec/04/2019 04:09 | 
111 | [B - Make Product Equal One](https://codeforces.com/contest/1206/problem/B) | [GNU C++17](./codeforces/1206/B.cpp) | `dp` `implementation` `*900` | Aug/29/2019 23:38 | 
110 | [B - Equation](https://codeforces.com/contest/20/problem/B) | [GNU C++17](./codeforces/20/B.cpp) | `math` `*2000` | Aug/29/2019 20:17 | 
109 | [B - Dreamoon and WiFi](https://codeforces.com/contest/476/problem/B) | [GNU C++17](./codeforces/476/B.cpp) | `bitmasks` `brute force` `combinatorics` `dp` `math` `probabilities` `*1300` | Aug/29/2019 19:33 | 
108 | [A - QAQ](https://codeforces.com/contest/894/problem/A) | [GNU C++17](./codeforces/894/A.cpp) | `brute force` `dp` `*800` | Aug/29/2019 19:00 | 
107 | [C - Number of Ways](https://codeforces.com/contest/466/problem/C) | [GNU C++17](./codeforces/466/C.cpp) | `binary search` `brute force` `data structures` `dp` `two pointers` `*1700` | Aug/29/2019 03:07 | 
106 | [A - Alex and a Rhombus](https://codeforces.com/contest/1180/problem/A) | [GNU C++17](./codeforces/1180/A.cpp) | `dp` `implementation` `math` `*800` | Aug/29/2019 03:02 | 
105 | [A - Filling Shapes](https://codeforces.com/contest/1182/problem/A) | [GNU C++17](./codeforces/1182/A.cpp) | `dp` `math` `*1000` | Aug/28/2019 23:45 | 
104 | [B - Perfect Number](https://codeforces.com/contest/919/problem/B) | [GNU C++17](./codeforces/919/B.cpp) | `binary search` `brute force` `dp` `implementation` `number theory` `*1100` | Aug/28/2019 23:24 | 
103 | [C - Magic Grid](https://codeforces.com/contest/1208/problem/C) | [GNU C++17](./codeforces/1208/C.cpp) | `constructive algorithms` `*1800` | Aug/27/2019 19:52 | 
102 | [A - Raising Bacteria](https://codeforces.com/contest/579/problem/A) | [GNU C++17](./codeforces/579/A.cpp) | `bitmasks` `*1000` | Aug/27/2019 18:59 | 
101 | [B - BerSU Ball](https://codeforces.com/contest/489/problem/B) | [GNU C++17](./codeforces/489/B.cpp) | `dfs and similar` `dp` `graph matchings` `greedy` `sortings` `two pointers` `*1200` | Aug/27/2019 18:52 | 
100 | [B - Queue at the School](https://codeforces.com/contest/266/problem/B) | [GNU C++17](./codeforces/266/B.cpp) | `constructive algorithms` `graph matchings` `implementation` `shortest paths` `*800` | Aug/27/2019 17:58 | 
99 | [B - Cormen --- The Best Friend Of a Man](https://codeforces.com/contest/732/problem/B) | [GNU C++17](./codeforces/732/B.cpp) | `dp` `greedy` `*1000` | Aug/24/2019 20:10 | 
98 | [A - Maximum Increase](https://codeforces.com/contest/702/problem/A) | [GNU C++17](./codeforces/702/A.cpp) | `dp` `greedy` `implementation` `*800` | Aug/24/2019 19:30 | 
97 | [A - Joysticks](https://codeforces.com/contest/651/problem/A) | [GNU C++17](./codeforces/651/A.cpp) | `dp` `greedy` `implementation` `math` `*1100` | Aug/24/2019 19:13 | 
96 | [C - Divisibility by Eight](https://codeforces.com/contest/550/problem/C) | [GNU C++17](./codeforces/550/C.cpp) | `brute force` `dp` `math` `*1500` | Aug/24/2019 17:29 | 
95 | [A - Two Substrings](https://codeforces.com/contest/550/problem/A) | [GNU C++17](./codeforces/550/A.cpp) | `brute force` `dp` `greedy` `implementation` `strings` `*1500` | Aug/24/2019 16:45 | 
94 | [A - Hit the Lottery](https://codeforces.com/contest/996/problem/A) | [GNU C++17](./codeforces/996/A.cpp) | `dp` `greedy` `*800` | Aug/24/2019 15:28 | 
93 | [B - Interesting drink](https://codeforces.com/contest/706/problem/B) | [GNU C++17](./codeforces/706/B.cpp) | `binary search` `dp` `implementation` `*1100` | Aug/24/2019 14:58 | 
92 | [C - Given Length and Sum of Digits...](https://codeforces.com/contest/489/problem/C) | [GNU C++17](./codeforces/489/C.cpp) | `dp` `greedy` `implementation` `*1400` | Aug/24/2019 13:44 | 
91 | [B - Ilya and Queries](https://codeforces.com/contest/313/problem/B) | [GNU C++17](./codeforces/313/B.cpp) | `dp` `implementation` `*1100` | Aug/24/2019 02:15 | 
90 | [A - Flipping Game](https://codeforces.com/contest/327/problem/A) | [GNU C++17](./codeforces/327/A.cpp) | `brute force` `dp` `implementation` `*1200` | Aug/23/2019 22:57 | 
89 | [A - Cut Ribbon](https://codeforces.com/contest/189/problem/A) | [GNU C++17](./codeforces/189/A.cpp) | `brute force` `dp` `*1300` | Aug/23/2019 20:19 | 
88 | [A - Boredom](https://codeforces.com/contest/455/problem/A) | [GNU C++17](./codeforces/455/A.cpp) | `dp` `*1500` | Aug/23/2019 19:30 | 
87 | [A - Again Twenty Five!](https://codeforces.com/contest/630/problem/A) | [GNU C++17](./codeforces/630/A.cpp) | `number theory` `*800` | Aug/23/2019 12:01 | 
86 | [B - Worms](https://codeforces.com/contest/474/problem/B) | [GNU C++17](./codeforces/474/B.cpp) | `binary search` `implementation` `*1200` | Aug/23/2019 11:47 | 
85 | [B - Lecture](https://codeforces.com/contest/499/problem/B) | [GNU C++17](./codeforces/499/B.cpp) | `implementation` `strings` `*1000` | Aug/23/2019 01:03 | 
84 | [B - Luxurious Houses](https://codeforces.com/contest/581/problem/B) | [GNU C++17](./codeforces/581/B.cpp) | `implementation` `math` `*1100` | Aug/23/2019 00:34 | 
83 | [A - Rewards](https://codeforces.com/contest/448/problem/A) | [GNU C++17](./codeforces/448/A.cpp) | `implementation` `*800` | Aug/22/2019 23:59 | 
82 | [A - Little Elephant and Bits](https://codeforces.com/contest/258/problem/A) | [GNU C++17](./codeforces/258/A.cpp) | `greedy` `math` `*1100` | Aug/21/2019 20:48 | 
81 | [A - Chewbaсca and Number](https://codeforces.com/contest/514/problem/A) | [GNU C++17](./codeforces/514/A.cpp) | `greedy` `implementation` `*1200` | Aug/21/2019 20:27 | 
80 | [B - Fence](https://codeforces.com/contest/363/problem/B) | [GNU C++17](./codeforces/363/B.cpp) | `brute force` `dp` `*1100` | Aug/21/2019 20:13 | 
79 | [A - Elections](https://codeforces.com/contest/570/problem/A) | [GNU C++17](./codeforces/570/A.cpp) | `implementation` `*1100` | Aug/21/2019 03:03 | 
78 | [B - Mislove Has Lost an Array](https://codeforces.com/contest/1204/problem/B) | [GNU C++17](./codeforces/1204/B.cpp) | `greedy` `math` `*900` | Aug/20/2019 21:08 | 
77 | [A - BowWow and the Timetable](https://codeforces.com/contest/1204/problem/A) | [GNU C++17](./codeforces/1204/A.cpp) | `math` `*1000` | Aug/20/2019 20:49 | 
76 | [C - Less or Equal](https://codeforces.com/contest/977/problem/C) | [GNU C++17](./codeforces/977/C.cpp) | `sortings` `*1200` | Aug/20/2019 12:41 | 
75 | [B - Caisa and Pylons](https://codeforces.com/contest/463/problem/B) | [GNU C++17](./codeforces/463/B.cpp) | `brute force` `implementation` `math` `*1100` | Aug/20/2019 11:26 | 
74 | [A - Cinema Line](https://codeforces.com/contest/349/problem/A) | [GNU C++17](./codeforces/349/A.cpp) | `greedy` `implementation` `*1100` | Aug/20/2019 04:13 | 
73 | [A - Free Cash](https://codeforces.com/contest/237/problem/A) | [GNU C++17](./codeforces/237/A.cpp) | `implementation` `*1000` | Aug/19/2019 20:44 | 
72 | [A - Laptops](https://codeforces.com/contest/456/problem/A) | [GNU C++17](./codeforces/456/A.cpp) | `sortings` `*1100` | Aug/19/2019 20:37 | 
71 | [A - Initial Bet](https://codeforces.com/contest/478/problem/A) | [GNU C++17](./codeforces/478/A.cpp) | `implementation` `*1100` | Aug/19/2019 15:53 | 
70 | [B - Parade](https://codeforces.com/contest/733/problem/B) | [GNU C++17](./codeforces/733/B.cpp) | `math` `*1100` | Aug/19/2019 15:34 | 
69 | [A - Infinite Sequence](https://codeforces.com/contest/675/problem/A) | [GNU C++17](./codeforces/675/A.cpp) | `math` `*1100` | Aug/19/2019 14:22 | 
68 | [A - Love "A"](https://codeforces.com/contest/1146/problem/A) | [GNU C++17](./codeforces/1146/A.cpp) | `implementation` `strings` `*800` | Aug/19/2019 13:38 | 
67 | [A - Devu, the Singer and Churu, the Joker](https://codeforces.com/contest/439/problem/A) | [GNU C++17](./codeforces/439/A.cpp) | `greedy` `implementation` `*900` | Aug/19/2019 00:49 | 
66 | [A - Towers](https://codeforces.com/contest/37/problem/A) | [GNU C++17](./codeforces/37/A.cpp) | `sortings` `*1000` | Aug/18/2019 13:15 | 
65 | [A - Football](https://codeforces.com/contest/43/problem/A) | [GNU C++17](./codeforces/43/A.cpp) | `strings` `*1000` | Aug/18/2019 13:02 | 
64 | [B - Present from Lena](https://codeforces.com/contest/118/problem/B) | [GNU C++17](./codeforces/118/B.cpp) | `constructive algorithms` `implementation` `*1000` | Aug/18/2019 12:40 | 
63 | [A - Drazil and Date](https://codeforces.com/contest/515/problem/A) | [GNU C++17](./codeforces/515/A.cpp) | `math` `*1000` | Aug/18/2019 11:54 | 
62 | [A - A and B and Chess](https://codeforces.com/contest/519/problem/A) | [GNU C++17](./codeforces/519/A.cpp) | `implementation` `*900` | Aug/18/2019 11:36 | 
61 | [A - Business trip](https://codeforces.com/contest/149/problem/A) | [GNU C++17](./codeforces/149/A.cpp) | `greedy` `implementation` `sortings` `*900` | Aug/18/2019 11:18 | 
60 | [A - Bachgold Problem](https://codeforces.com/contest/749/problem/A) | [GNU C++17](./codeforces/749/A.cpp) | `greedy` `implementation` `math` `number theory` `*800` | Aug/17/2019 19:17 | 
59 | [B - Buttons](https://codeforces.com/contest/268/problem/B) | [GNU C++17](./codeforces/268/B.cpp) | `implementation` `math` `*1000` | Aug/17/2019 15:54 | 
58 | [A - Keyboard](https://codeforces.com/contest/474/problem/A) | [GNU C++17](./codeforces/474/A.cpp) | `implementation` `*900` | Aug/17/2019 14:45 | 
57 | [A - Patrick and Shopping](https://codeforces.com/contest/599/problem/A) | [GNU C++17](./codeforces/599/A.cpp) | `implementation` `*800` | Aug/17/2019 12:00 | 
56 | [B - A and B and Compilation Errors](https://codeforces.com/contest/519/problem/B) | [GNU C++17](./codeforces/519/B.cpp) | `data structures` `implementation` `sortings` `*1100` | Aug/17/2019 11:44 | 
55 | [A - Case of the Zeros and Ones](https://codeforces.com/contest/556/problem/A) | [GNU C++17](./codeforces/556/A.cpp) | `greedy` `*900` | Aug/17/2019 03:35 | 
54 | [A - Bus to Udayland](https://codeforces.com/contest/711/problem/A) | [GNU C++17](./codeforces/711/A.cpp) | `brute force` `implementation` `*800` | Aug/16/2019 20:21 | 
53 | [A - Team Olympiad](https://codeforces.com/contest/490/problem/A) | [GNU C++17](./codeforces/490/A.cpp) | `greedy` `implementation` `sortings` `*800` | Aug/16/2019 19:08 | 
52 | [A - Buy a Shovel](https://codeforces.com/contest/732/problem/A) | [GNU C++17](./codeforces/732/A.cpp) | `brute force` `constructive algorithms` `implementation` `math` `*800` | Aug/16/2019 02:14 | 
51 | [A - Dragons](https://codeforces.com/contest/230/problem/A) | [GNU C++17](./codeforces/230/A.cpp) | `greedy` `sortings` `*1000` | Aug/15/2019 22:47 | 
50 | [A - Dreamoon and Stairs](https://codeforces.com/contest/476/problem/A) | [GNU C++17](./codeforces/476/A.cpp) | `implementation` `math` `*1000` | Aug/13/2019 20:32 | 
49 | [B - T-primes](https://codeforces.com/contest/230/problem/B) | [GNU C++17](./codeforces/230/B.cpp) | `binary search` `implementation` `math` `number theory` `*1300` | Aug/13/2019 19:52 | 
48 | [A - The New Year: Meeting Friends](https://codeforces.com/contest/723/problem/A) | [GNU C++17](./codeforces/723/A.cpp) | `implementation` `math` `sortings` `*800` | Jul/21/2019 12:12 | 
47 | [A - In Search of an Easy Problem](https://codeforces.com/contest/1030/problem/A) | [GNU C++17](./codeforces/1030/A.cpp) | `implementation` `*800` | Jul/21/2019 11:40 | 
46 | [A - Vasya and Socks](https://codeforces.com/contest/460/problem/A) | [GNU C++17](./codeforces/460/A.cpp) | `brute force` `implementation` `math` `*900` | Jul/19/2019 23:17 | 
45 | [B - Xenia and Ringroad](https://codeforces.com/contest/339/problem/B) | [GNU C++17](./codeforces/339/B.cpp) | `implementation` `*1000` | Jul/18/2019 22:58 | 
44 | [A - Design Tutorial: Learn from Math](https://codeforces.com/contest/472/problem/A) | [GNU C++17](./codeforces/472/A.cpp) | `math` `number theory` `*800` | Mar/29/2019 22:48 | 
43 | [A - Fox And Snake](https://codeforces.com/contest/510/problem/A) | [GNU C++17](./codeforces/510/A.cpp) | `implementation` `*800` | Mar/29/2019 04:03 | 
42 | [A - Amusing Joke](https://codeforces.com/contest/141/problem/A) | [GNU C++17](./codeforces/141/A.cpp) | `implementation` `sortings` `strings` `*800` | Mar/29/2019 03:49 | 
41 | [B - Drinks](https://codeforces.com/contest/200/problem/B) | [GNU C++17](./codeforces/200/B.cpp) | `implementation` `math` `*800` | Mar/29/2019 03:36 | 
40 | [A - Is your horseshoe on the other hoof?](https://codeforces.com/contest/228/problem/A) | [GNU C++17](./codeforces/228/A.cpp) | `implementation` `*800` | Mar/28/2019 01:52 | 
39 | [A - Hulk](https://codeforces.com/contest/705/problem/A) | [GNU C++17](./codeforces/705/A.cpp) | `implementation` `*800` | Mar/27/2019 01:40 | 
38 | [A - Bear and Big Brother](https://codeforces.com/contest/791/problem/A) | [GNU C++17](./codeforces/791/A.cpp) | `implementation` `*800` | Mar/27/2019 01:32 | 
37 | [A - Ultra-Fast Mathematician](https://codeforces.com/contest/61/problem/A) | [GNU C++17](./codeforces/61/A.cpp) | `implementation` `*800` | Mar/27/2019 01:05 | 
36 | [A - Vanya and Fence](https://codeforces.com/contest/677/problem/A) | [GNU C++17](./codeforces/677/A.cpp) | `implementation` `*800` | Mar/27/2019 00:46 | 
35 | [A - Anton and Danik](https://codeforces.com/contest/734/problem/A) | [GNU C++17](./codeforces/734/A.cpp) | `implementation` `strings` `*800` | Mar/26/2019 00:50 | 
34 | [A - Word](https://codeforces.com/contest/59/problem/A) | [GNU C++17](./codeforces/59/A.cpp) | `implementation` `strings` `*800` | Mar/26/2019 00:42 | 
33 | [A - Next Round](https://codeforces.com/contest/158/problem/A) | [GNU C++17](./codeforces/158/A.cpp) | `*special problem` `implementation` `*800` | Mar/26/2019 00:09 | 
32 | [A - Magnets](https://codeforces.com/contest/344/problem/A) | [GNU C++17](./codeforces/344/A.cpp) | `implementation` `*800` | Mar/24/2019 02:07 | 
31 | [A - Dubstep](https://codeforces.com/contest/208/problem/A) | [GNU C++17](./codeforces/208/A.cpp) | `strings` `*900` | Mar/24/2019 00:56 | 
30 | [A - Tram](https://codeforces.com/contest/116/problem/A) | [GNU C++17](./codeforces/116/A.cpp) | `implementation` `*800` | Mar/24/2019 00:10 | 
29 | [A - Petya and Strings](https://codeforces.com/contest/112/problem/A) | [GNU C++17](./codeforces/112/A.cpp) | `implementation` `strings` `*800` | Mar/22/2019 01:33 | 
28 | [A - Domino piling](https://codeforces.com/contest/50/problem/A) | [GNU C++17](./codeforces/50/A.cpp) | `greedy` `math` `*800` | Mar/22/2019 01:02 | 
27 | [A - Even Odds](https://codeforces.com/contest/318/problem/A) | [GNU C++17](./codeforces/318/A.cpp) | `math` `*900` | Mar/14/2019 00:23 | 
26 | [A - Calculating Function](https://codeforces.com/contest/486/problem/A) | [GNU C++17](./codeforces/486/A.cpp) | `implementation` `math` `*800` | Mar/14/2019 00:11 | 
25 | [A - Presents](https://codeforces.com/contest/136/problem/A) | [GNU C++17](./codeforces/136/A.cpp) | `implementation` `*800` | Mar/14/2019 00:01 | 
24 | [A - Elephant](https://codeforces.com/contest/617/problem/A) | [GNU C++17](./codeforces/617/A.cpp) | `math` `*800` | Mar/13/2019 23:45 | 
23 | [A - Thor](https://codeforces.com/contest/704/problem/A) | [GNU C++17](./codeforces/704/A.cpp) | `brute force` `data structures` `implementation` `*1600` | Feb/01/2019 01:44 | 
22 | [D - Lunar New Year and a Wander](https://codeforces.com/contest/1106/problem/D) | [GNU C++17](./codeforces/1106/D.cpp) | `data structures` `dfs and similar` `graphs` `greedy` `shortest paths` `*1500` | Jan/31/2019 20:01 | 
21 | [A - Lunar New Year and Cross Counting](https://codeforces.com/contest/1106/problem/A) | [GNU C++17](./codeforces/1106/A.cpp) | `implementation` `*800` | Jan/31/2019 18:19 | 
20 | [C - Registration System](https://codeforces.com/contest/4/problem/C) | [GNU C++17](./codeforces/4/C.cpp) | `data structures` `hashing` `implementation` `*1300` | Jan/29/2019 18:52 | 
19 | [A - Second Order Statistics](https://codeforces.com/contest/22/problem/A) | [GNU C++17](./codeforces/22/A.cpp) | `brute force` `*800` | Jan/28/2019 15:24 | 
18 | [A - Andryusha and Socks](https://codeforces.com/contest/782/problem/A) | [GNU C++17](./codeforces/782/A.cpp) | `implementation` `*800` | Jan/28/2019 00:45 | 
17 | [A - Kefa and First Steps](https://codeforces.com/contest/580/problem/A) | [GNU C++14](./codeforces/580/A.cpp) | `brute force` `dp` `implementation` `*900` | Oct/02/2018 12:26 | 
16 | [A - Beautiful Year](https://codeforces.com/contest/271/problem/A) | [GNU C++14](./codeforces/271/A.cpp) | `brute force` `*800` | Sep/29/2018 21:07 | 
15 | [A - Nearly Lucky Number](https://codeforces.com/contest/110/problem/A) | [GNU C++14](./codeforces/110/A.cpp) | `implementation` `*800` | Sep/29/2018 20:28 | 
14 | [A - Translation](https://codeforces.com/contest/41/problem/A) | [GNU C++14](./codeforces/41/A.cpp) | `implementation` `strings` `*800` | Sep/28/2018 13:06 | 
13 | [A - Soldier and Bananas](https://codeforces.com/contest/546/problem/A) | [GNU C++14](./codeforces/546/A.cpp) | `brute force` `implementation` `math` `*800` | Sep/28/2018 12:47 | 
12 | [A - cAPS lOCK](https://codeforces.com/contest/131/problem/A) | [GNU C++14](./codeforces/131/A.cpp) | `implementation` `strings` `*1000` | Sep/28/2018 11:50 | 
11 | [A - Lucky Division](https://codeforces.com/contest/122/problem/A) | [GNU C++14](./codeforces/122/A.cpp) | `brute force` `number theory` `*1000` | Sep/28/2018 11:02 | 
10 | [A - Boy or Girl](https://codeforces.com/contest/236/problem/A) | [GNU C++14](./codeforces/236/A.cpp) | `brute force` `implementation` `strings` `*800` | Sep/28/2018 10:48 | 
9 | [A - Pangram](https://codeforces.com/contest/520/problem/A) | [GNU C++14](./codeforces/520/A.cpp) | `implementation` `strings` `*800` | Sep/27/2018 00:50 | 
8 | [B - Taxi](https://codeforces.com/contest/158/problem/B) | [GNU C++14](./codeforces/158/B.cpp) | `*special problem` `greedy` `implementation` `*1100` | Sep/27/2018 00:02 | 
7 | [A - Beautiful Matrix](https://codeforces.com/contest/263/problem/A) | [GNU C++14](./codeforces/263/A.cpp) | `implementation` `*800` | Sep/26/2018 02:19 | 
6 | [A - Word Capitalization](https://codeforces.com/contest/281/problem/A) | [GNU C++14](./codeforces/281/A.cpp) | `implementation` `strings` `*800` | Sep/26/2018 02:09 | 
5 | [A - Stones on the Table](https://codeforces.com/contest/266/problem/A) | [GNU C++14](./codeforces/266/A.cpp) | `implementation` `*800` | Sep/26/2018 02:06 | 
4 | [A - Helpful Maths](https://codeforces.com/contest/339/problem/A) | [GNU C++14](./codeforces/339/A.cpp) | `greedy` `implementation` `sortings` `strings` `*800` | Sep/26/2018 02:02 | 
3 | [A - Bit++](https://codeforces.com/contest/282/problem/A) | [GNU C++14](./codeforces/282/A.cpp) | `implementation` `*800` | Sep/26/2018 01:32 | 
2 | [A - String Task](https://codeforces.com/contest/118/problem/A) | [GNU C++14](./codeforces/118/A.cpp) | `implementation` `strings` `*1000` | Sep/24/2018 22:41 | 
1 | [A - Way Too Long Words](https://codeforces.com/contest/71/problem/A) | [GNU C++14](./codeforces/71/A.cpp) | `strings` `*800` | Sep/12/2018 14:18 |

</details>


</details>
