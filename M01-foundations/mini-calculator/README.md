# Pocket Calculator

| | |
|---|---|
| **Difficulty** | Medium |
| **Type** | write |
| **Module** | M1: C++ Foundations |
| **Lesson** | Conditions and switch |
| **Topics** | switch, operators, overflow |
| **Verdict** | Accepted, all 7 tests passed |
| **Slowest test** | 59 ms (limit 1000 ms) |
| **Attempts** | 3 |
| **Hints used** | 0 of 3 |
| **Solved** | 21 Nov 2026, 10:51 |

Language: C++20, compiled with `g++ -std=c++20 -O2`.

## Problem

<p>Build the engine of a pocket calculator for integers. It handles <code>+ - * / %</code>, where
<code>/</code> and <code>%</code> behave exactly like C++ integer division and remainder.</p>
<h3>Input</h3><p>The first line has <code>t</code>. Each of the next <code>t</code> lines has an expression <code>a op b</code>,
with spaces around the operator.</p>
<h3>Output</h3><p>For each expression print its value. If the operator is <code>/</code> or <code>%</code> and <code>b</code> is 0, print <code>error</code> instead.</p>
<h3>Constraints</h3><ul><li>1 ≤ t ≤ 10<sup>4</sup></li><li>−10<sup>9</sup> ≤ a, b ≤ 10<sup>9</sup></li><li><code>op</code> is one of <code>+ - * / %</code></li></ul>

## Samples

**Sample 1 input**

```text
6
7 + 5
7 - 10
6 * 7
-7 / 2
-7 % 3
5 / 0
```

**Sample 1 output**

```text
12
-3
42
-3
-1
error
```

## My solution

[`solution.cpp`](solution.cpp)

## Attempts

| # | When | Verdict | Failed on test | Slowest test |
|---|---|---|---|---|
| 1 | 21 Nov 2026, 10:45 | RE | 2 | 29 ms |
| 2 | 21 Nov 2026, 10:51 | WA | 2 | 41 ms |
| 3 | 21 Nov 2026, 10:51 | AC | - | 59 ms |

## Video walkthrough

[C_32 C Program to make simple calculator using Switch Case | C Language Tutorials](https://www.youtube.com/watch?v=1567inlTJKc) by Jenny's Lectures CS IT
