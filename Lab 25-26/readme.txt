# Count Digits and Reverse a Number

**File:** `03_count_digits_and_reverse.c`

## Problem
Create a program to count the digits in a number and then print the reverse of the number.

## How it works
Inside one `while` loop, repeat until the number becomes 0:
1. `digit = temp % 10` gets the last digit.
2. `reverse = reverse * 10 + digit` builds the reversed number.
3. `count++` counts the digit.
4. `temp = temp / 10` removes the last digit.
The number 0 is handled separately (it has 1 digit). Note: a trailing zero (e.g. 120) gives 21 as an integer reverse.

## Concepts used
- `while` loop
- `%` and `/` operators
