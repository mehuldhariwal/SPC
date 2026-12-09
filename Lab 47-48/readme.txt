# Multiply Two Matrices

## Problem
Multiply two matrices using multi-dimensional arrays.

## How it works
- Multiplication is possible only if columns of matrix A = rows of matrix B. The program checks this first.
- The result has `r1` rows and `c2` columns.
- Each element: `result[i][j] = sum of a[i][k] * b[k][j]` for k = 0 to c1-1. This needs three nested loops.

## Sample input / output
```
Enter rows and columns of first matrix: 2 2
Enter rows and columns of second matrix: 2 2
Enter elements of first matrix:
1 2
3 4
Enter elements of second matrix:
5 6
7 8
Product of the matrices:
19	22
43	50
```

## Concepts used
2D arrays, three nested loops, condition checking.
