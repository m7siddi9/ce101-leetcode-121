# CE101 - LeetCode 121: Best Time to Buy and Sell Stock

**Name:** MOHAMMED SIDDIG HAMED HAGELSIDDIG
**Student number:** 220513655
**Course:** CE101 - Algorithms and Computer Programming I (Fall 2026)
**Problem:** https://leetcode.com/problems/best-time-to-buy-and-sell-stock/

## Problem
Given an array of daily stock prices, buy on one day and sell on a later day to get the biggest profit. If no profit is possible, return 0.

## Files
| File | Description |
|---|---|
| `original.c` | Starter program (O(n^2) time, O(n) extra space) |
| `optimized_time.c` | One-pass solution (O(n) time, O(1) extra space) |
| `optimized_space.c` | Same one-pass solution; it already uses the minimum extra space, O(1) |
| `extra_tests.c` | Two extra tests (an edge case and a normal case) run on both versions |
| `report.pdf` | Full written report |
| `screenshots/` | `test_original.png`, `extra_tests.png` |

## How to compile and run
```
gcc -std=c99 -Wall -Wextra original.c -o original
./original

gcc -std=c99 -Wall -Wextra optimized_time.c -o optimized_time
./optimized_time

gcc -std=c99 -Wall -Wextra optimized_space.c -o optimized_space
./optimized_space

gcc -std=c99 -Wall -Wextra extra_tests.c -o extra_tests
./extra_tests
```
On Windows use `original.exe` instead of `./original`.

## Tests
| Input | Expected output |
|---|---|
| {7,1,5,3,6,4} | 5 |
| {7,6,4,3,1} | 0 |
| {5} (edge case) | 0 |
| {2,4,1,7} | 6 |

## Complexity
| Version | Time | Auxiliary space |
|---|---|---|
| original.c | O(n^2) | O(n) |
| optimized_time.c / optimized_space.c | O(n) | O(1) |
