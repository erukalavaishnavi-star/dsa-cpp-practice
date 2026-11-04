# Big Sum

| | |
|---|---|
| **Difficulty** | Easy |
| **Type** | write |
| **Module** | M1: C++ Foundations |
| **Lesson** | Variables, types and overflow |
| **Topics** | types, overflow |
| **Verdict** | Accepted, all 14 tests passed |
| **Slowest test** | 25 ms (limit 1000 ms) |
| **Attempts** | 4 |
| **Hints used** | 0 of 3 |
| **Solved** | 4 Nov 2026, 13:59 |

Language: C++20, compiled with `g++ -std=c++20 -O2`.

## Problem

<p>A bank adds two account balances. Balances can be huge, and they can be negative (debts). Print the sum.</p>
<h3>Input</h3><p>One line with two integers <code>a</code> and <code>b</code>.</p>
<h3>Output</h3><p>Print <code>a + b</code>.</p>
<h3>Constraints</h3><ul><li>−10<sup>18</sup> ≤ a, b ≤ 10<sup>18</sup></li></ul>

## Samples

**Sample 1 input**

```text
2 3
```

**Sample 1 output**

```text
5
```

**Sample 2 input**

```text
-7 4
```

**Sample 2 output**

```text
-3
```

## My solution

[`solution.cpp`](solution.cpp)

## Attempts

| # | When | Verdict | Failed on test | Slowest test |
|---|---|---|---|---|
| 1 | 4 Nov 2026, 13:54 | WA | 4 | 21 ms |
| 2 | 4 Nov 2026, 13:56 | WA | 4 | 27 ms |
| 3 | 4 Nov 2026, 13:57 | WA | 4 | 28 ms |
| 4 | 4 Nov 2026, 13:59 | AC | - | 25 ms |

## Video walkthrough

[Overflow, Precision Errors, Calculation Order | C++ Basics - Part 2 | CP Course | EP 3](https://www.youtube.com/watch?v=9S-b52CSCbQ) by Luv
