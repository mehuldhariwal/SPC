# User-Defined Functions: Factorial, Prime Check, Swap
## Problem
Write user-defined functions for (a) calculating factorial, (b) checking prime number, and (c) swapping two numbers.

## How it works
- `factorial(n)`: multiplies 1 x 2 x ... x n in a loop and returns the result.
- `isPrime(n)`: returns 1 if no divisor from 2 up to sqrt(n) divides n, otherwise 0.
- `swap(&a, &b)`: takes pointers (call by reference) so the original variables in `main` are really exchanged.`

## Sample input / output
```
Enter a number to find its factorial: 5
Factorial of 5 = 120

Enter a number to check prime: 7
7 is a prime number.

Enter two numbers to swap: 10 20
Before swap: x = 10, y = 20
After swap:  x = 20, y = 10
```

## Concepts used
Functions, return values, call by value vs call by reference, pointers.
Note: `long` limits factorial to about 12-20 depending on the system.
