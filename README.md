# CE101 – LeetCode 121: Best Time to Buy and Sell Stock

Student: Aisha Jameela Abdulkadir (210513825)
Course: CE101 Algorithms and Computer Programming I, Altınbaş University

## The problem

[LeetCode 121](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/): given an array of daily stock prices, find the largest profit from buying on one day and selling on a later day. If no profit is possible, return 0.

## How to compile and run

Compiled on a MacBook Air with Apple clang 21.0.0 (through the gcc command):

    gcc -std=c99 -Wall -Wextra original.c -o original
    ./original

    gcc -std=c99 -Wall -Wextra extra_tests.c -o extra_tests
    ./extra_tests

    gcc -std=c99 -Wall -Wextra optimized_time.c -o optimized_time
    ./optimized_time

    gcc -std=c99 -Wall -Wextra optimized_space.c -o optimized_space
    ./optimized_space

## Tests

| Test | Input | Expected | Result |
|---|---|---|---|
| 1 | {7, 1, 5, 3, 6, 4} | 5 | 5 |
| 2 | {7, 6, 4, 3, 1} | 0 | 0 |
| 3 (edge case) | {5} | 0 | 0 |
| 4 | {3, 8, 1, 4} | 5 | 5 |

All versions give the same results.

## Complexity

| Version | Time | Auxiliary space |
|---|---|---|
| original.c | O(n²) | O(n) |
| optimized_time.c | O(n) | O(1) |
| optimized_space.c | O(n) | O(1) |

optimized_time.c already uses O(1) extra space, so optimized_space.c uses the same one-pass algorithm.

## Files

- `original.c` – the starter program, unchanged
- `extra_tests.c` – the starter function with two new tests (Q3e)
- `optimized_time.c` – the faster one-pass version
- `optimized_space.c` – the version that uses constant extra memory
- `report.pdf` – the written report with answers to all five questions
- `screenshots/test_original.png` – output of original.c
- `screenshots/extra_tests.png` – output of the extra tests

## AI use

ChatGPT and Claude were used as learning assistants. Details are in the AI disclosure section of report.pdf.
