# Prime Numbers Between Two Intervals
## Problem
Display all prime numbers between a lower and an upper limit entered by the user.

## How it works
1. The outer loop goes through every number from `low` to `high`.
2. Numbers below 2 are skipped (not prime).
3. For each number, the inner loop tests divisors from 2 while `i * i <= num`. If any divisor divides it exactly, it is not prime.
4. If no divisor is found, the number is printed.

## Concepts used
Nested loops, flag variable, `break`, `continue`.
