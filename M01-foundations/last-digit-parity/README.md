# Fix: Last Digit, Even or Odd

| | |
|---|---|
| **Difficulty** | Easy |
| **Type** | fix |
| **Module** | M1: C++ Foundations |
| **Lesson** | Operators, integer division and casting |
| **Topics** | operators, modulo |
| **Verdict** | Accepted, all 17 tests passed |
| **Slowest test** | 24 ms (limit 1000 ms) |
| **Attempts** | 2 |
| **Hints used** | 0 of 3 |
| **Solved** | 12 Nov 2026, 11:50 |

Language: C++20, compiled with `g++ -std=c++20 -O2`.

## Problem

<p class="fixnote">This program has bugs: it is right for positive numbers only. Find them and fix them.</p>
<p>A sensor sends integer readings, positive or negative. For each reading, report its last digit and whether it is even or odd.</p>
<h3>Input</h3><p>One integer <code>n</code>.</p>
<h3>Output</h3><p>Print the last digit of <code>n</code> (a number from 0 to 9, without a sign), a space, then <code>even</code> or <code>odd</code>.</p>
<h3>Constraints</h3><ul><li>−10<sup>18</sup> ≤ n ≤ 10<sup>18</sup></li></ul>

## Samples

**Sample 1 input**

```text
1234
```

**Sample 1 output**

```text
4 even
```

**Sample 2 input**

```text
-37
```

**Sample 2 output**

```text
7 odd
```

## My solution

[`solution.cpp`](solution.cpp)

## Attempts

| # | When | Verdict | Failed on test | Slowest test |
|---|---|---|---|---|
| 1 | 12 Nov 2026, 11:48 | WA | 2 | 24 ms |
| 2 | 12 Nov 2026, 11:50 | AC | - | 24 ms |

## Video walkthrough

[Modulus of Negative Numbers](https://www.youtube.com/watch?v=AbGVbgQre7I) by Neso Academy
