## Problem
Create a program to check whether a number is an Armstrong number using a for loop.

## How it works
An Armstrong number equals the sum of its digits, each raised to the power of the number of digits. Example: 153 = 1^3 + 5^3 + 3^3.
1. First `for` loop counts the digits.
2. Second `for` loop extracts each digit with `% 10`, raises it to the power of the digit count (using an inner `for` loop), and adds it to `sum`.
3. If `sum == num`, it is an Armstrong number.

## Concepts used
- Nested `for` loops
- `%` (remainder) and `/` (integer division) to split digits
- `if-else`
