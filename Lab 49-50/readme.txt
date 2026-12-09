# Transpose of a Matrix
## Problem
Use the array concept to find the transpose of a matrix.

## How it works
The transpose swaps rows and columns: `t[j][i] = a[i][j]`. A matrix of size rows x cols becomes cols x rows, so the printing loops for the transpose run `cols` times for rows and `rows` times for columns.

## Sample input / output
```
Enter number of rows and columns: 2 3
Enter elements of the matrix:
1 2 3
4 5 6
Original matrix:
1	2	3
4	5	6
Transpose of the matrix:
1	4
2	5
3	6
```

## Concepts used
2D arrays, nested loops, index swapping.
