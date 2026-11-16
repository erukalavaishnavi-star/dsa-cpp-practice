# Shipping Boxes

| | |
|---|---|
| **Difficulty** | Medium |
| **Type** | write |
| **Module** | M1: C++ Foundations |
| **Lesson** | Operators, integer division and casting |
| **Topics** | operators, division, precision |
| **Verdict** | Accepted, all 15 tests passed |
| **Slowest test** | 26 ms (limit 1000 ms) |
| **Attempts** | 3 |
| **Hints used** | 0 of 3 |
| **Solved** | 16 Nov 2026, 10:42 |

Language: C++20, compiled with `g++ -std=c++20 -O2`.

## Problem

<p>A warehouse ships <code>a</code> items in boxes that each hold at most <code>b</code> items. How many boxes are needed?</p>
<h3>Input</h3><p>One line with two integers <code>a</code> and <code>b</code>.</p>
<h3>Output</h3><p>Print the smallest number of boxes that can hold all <code>a</code> items.</p>
<h3>Constraints</h3><ul><li>1 ≤ a, b ≤ 10<sup>18</sup></li></ul>

## Samples

**Sample 1 input**

```text
10 3
```

**Sample 1 output**

```text
4
```

**Sample 2 input**

```text
12 4
```

**Sample 2 output**

```text
3
```

## My solution

[`solution.cpp`](solution.cpp)

## Attempts

| # | When | Verdict | Failed on test | Slowest test |
|---|---|---|---|---|
| 1 | 16 Nov 2026, 10:39 | WA | 2 | 22 ms |
| 2 | 16 Nov 2026, 10:42 | WA | 5 | 27 ms |
| 3 | 16 Nov 2026, 10:42 | AC | - | 26 ms |

## Video walkthrough

[Ceil division| Math|Codeforces](https://www.youtube.com/watch?v=WsBUglyHnTQ) by silenttkillerr
