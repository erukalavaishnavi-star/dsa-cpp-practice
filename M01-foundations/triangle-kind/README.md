# Fix: Triangle Inspector

| | |
|---|---|
| **Difficulty** | Medium |
| **Type** | fix |
| **Module** | M1: C++ Foundations |
| **Lesson** | Conditions and switch |
| **Topics** | conditions, overflow |
| **Verdict** | Accepted, all 8 tests passed |
| **Slowest test** | 62 ms (limit 1000 ms) |
| **Attempts** | 1 |
| **Hints used** | 1 of 3 |
| **Solved** | 16 Nov 2026, 12:31 |

Language: C++20, compiled with `g++ -std=c++20 -O2`.

## Problem

<p class="fixnote">This program has a bug: the logic is right, but some answers are wrong. Find it and fix it.</p>
<p>A surveying tool measures three lengths and must say what kind of triangle they form.</p>
<h3>Input</h3><p>The first line has <code>t</code>. Each of the next <code>t</code> lines has three integers <code>a b c</code>.</p>
<h3>Output</h3><p>For each line print one word:</p>
<ul><li><code>invalid</code> if the lengths cannot form a triangle with positive area;</li>
<li>otherwise <code>equilateral</code> (all three equal), <code>isosceles</code> (exactly two equal) or <code>scalene</code> (all different).</li></ul>
<h3>Constraints</h3><ul><li>1 ≤ t ≤ 10<sup>4</sup></li><li>1 ≤ a, b, c ≤ 2 × 10<sup>9</sup></li></ul>

## Samples

**Sample 1 input**

```text
5
3 4 5
2 2 2
2 2 3
1 2 3
1 1 10
```

**Sample 1 output**

```text
scalene
equilateral
isosceles
invalid
invalid
```

## My solution

[`solution.cpp`](solution.cpp)

## Attempts

| # | When | Verdict | Failed on test | Slowest test |
|---|---|---|---|---|
| 1 | 16 Nov 2026, 12:31 | AC | - | 62 ms |

## Video walkthrough

[How to check whether a triangle is equilateral, isosceles or scalene in C++](https://www.youtube.com/watch?v=YWm9jx13Bvs) by Programming Code Lab 
