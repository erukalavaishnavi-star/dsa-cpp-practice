# Fix: Guest List

| | |
|---|---|
| **Difficulty** | Easy |
| **Type** | fix |
| **Module** | M1: C++ Foundations |
| **Lesson** | Input and output |
| **Topics** | input, getline |
| **Verdict** | Accepted, all 9 tests passed |
| **Slowest test** | 20 ms (limit 1000 ms) |
| **Attempts** | 1 |
| **Hints used** | 0 of 3 |
| **Solved** | 12 Nov 2026, 11:34 |

Language: C++20, compiled with `g++ -std=c++20 -O2`.

## Problem

<p class="fixnote">This program has a bug: the greetings come out wrong. Find it and fix it.</p>
<p>A wedding planner has a guest list with full names, some with two or three words. Greet each guest.</p>
<h3>Input</h3><p>The first line has an integer <code>n</code>. Each of the next <code>n</code> lines has one full name: words of letters separated by single spaces.</p>
<h3>Output</h3><p>For each name, in order, print <code>Hello, NAME!</code> on its own line.</p>
<h3>Constraints</h3><ul><li>1 ≤ n ≤ 100</li><li>1 ≤ length of each name ≤ 50</li></ul>

## Samples

**Sample 1 input**

```text
3
Ada Lovelace
Alan Turing
Grace Brewster Hopper
```

**Sample 1 output**

```text
Hello, Ada Lovelace!
Hello, Alan Turing!
Hello, Grace Brewster Hopper!
```

## My solution

[`solution.cpp`](solution.cpp)

## Attempts

| # | When | Verdict | Failed on test | Slowest test |
|---|---|---|---|---|
| 1 | 12 Nov 2026, 11:34 | AC | - | 20 ms |

## Video walkthrough

[Step by Step tutorial on Cin  getline() and Cin.ignore() #c++ #programming #aivideo #howto](https://www.youtube.com/watch?v=ciyULagBJb8) by Ranjan-Beginner's Guide
