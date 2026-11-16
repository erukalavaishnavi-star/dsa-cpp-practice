# Leap Years

| | |
|---|---|
| **Difficulty** | Easy |
| **Type** | write |
| **Module** | M1: C++ Foundations |
| **Lesson** | Conditions and switch |
| **Topics** | conditions |
| **Verdict** | Accepted, all 7 tests passed |
| **Slowest test** | 40 ms (limit 1000 ms) |
| **Attempts** | 1 |
| **Hints used** | 0 of 3 |
| **Solved** | 16 Nov 2026, 10:50 |

Language: C++20, compiled with `g++ -std=c++20 -O2`.

## Problem

<p>A calendar app has to know which years are leap years. A year is a leap year if it is divisible by 4,
<b>except</b> years divisible by 100, which are leap years only if they are also divisible by 400.</p>
<h3>Input</h3><p>The first line has <code>t</code>, the number of years. Each of the next <code>t</code> lines has one year <code>y</code>.</p>
<h3>Output</h3><p>For each year print <code>YES</code> if it is a leap year, otherwise <code>NO</code>, each on its own line.</p>
<h3>Constraints</h3><ul><li>1 ≤ t ≤ 10<sup>4</sup></li><li>1 ≤ y ≤ 10<sup>9</sup></li></ul>

## Samples

**Sample 1 input**

```text
4
2024
1900
2000
2023
```

**Sample 1 output**

```text
YES
NO
YES
NO
```

## My solution

[`solution.cpp`](solution.cpp)

## Attempts

| # | When | Verdict | Failed on test | Slowest test |
|---|---|---|---|---|
| 1 | 16 Nov 2026, 10:50 | AC | - | 40 ms |

## Video walkthrough

[C++ program to Check for Leap Year condition | C++ programming tutorials for beginners](https://www.youtube.com/watch?v=SQ5f1SidDKI) by Simple Snippets
