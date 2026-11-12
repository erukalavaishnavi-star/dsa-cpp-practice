# Fix: Uptime Clock

| | |
|---|---|
| **Difficulty** | Easy |
| **Type** | fix |
| **Module** | M1: C++ Foundations |
| **Lesson** | Variables, types and overflow |
| **Topics** | types, division, modulo |
| **Verdict** | Accepted, all 16 tests passed |
| **Slowest test** | 25 ms (limit 1000 ms) |
| **Attempts** | 5 |
| **Hints used** | 0 of 3 |
| **Solved** | 12 Nov 2026, 11:27 |

Language: C++20, compiled with `g++ -std=c++20 -O2`.

## Problem

<p class="fixnote">This program has a bug: it works on small uptimes but not on big ones. Find it and fix it.</p>
<p>A server reports its uptime as a number of seconds. Convert it to days, hours, minutes and seconds.</p>
<h3>Input</h3><p>One integer <code>s</code>, the uptime in seconds.</p>
<h3>Output</h3><p>Print four integers separated by spaces: days, hours (0–23), minutes (0–59) and seconds (0–59).</p>
<h3>Constraints</h3><ul><li>0 ≤ s ≤ 10<sup>15</sup></li></ul>

## Samples

**Sample 1 input**

```text
3725
```

**Sample 1 output**

```text
0 1 2 5
```

**Sample 2 input**

```text
90061
```

**Sample 2 output**

```text
1 1 1 1
```

## My solution

[`solution.cpp`](solution.cpp)

## Attempts

| # | When | Verdict | Failed on test | Slowest test |
|---|---|---|---|---|
| 1 | 4 Nov 2026, 14:01 | WA | 11 | 23 ms |
| 2 | 12 Nov 2026, 11:20 | WA | 11 | 24 ms |
| 3 | 12 Nov 2026, 11:23 | WA | 11 | 23 ms |
| 4 | 12 Nov 2026, 11:25 | WA | 12 | 23 ms |
| 5 | 12 Nov 2026, 11:27 | AC | - | 25 ms |

## Video walkthrough

[C and C++ program to convert seconds into hours minutes and seconds](https://www.youtube.com/watch?v=4UzMy3EStcA) by United Top Tech
