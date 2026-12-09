# Fibonacci Series

**File:** `04_fibonacci_series.c`

## Problem
Implement a program to generate the Fibonacci series.

## How it works
Each term is the sum of the two before it, starting from 0 and 1.
1. Set `first = 0`, `second = 1`.
2. Print `first`, then compute `next = first + second`.
3. Shift: `first = second`, `second = next`.
4. Repeat for n terms. Keep n at 46 or less, because larger terms overflow `int`.

## Concepts used
- `for` loop
- Swapping/shifting values between variables
