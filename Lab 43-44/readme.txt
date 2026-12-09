# Student Marks: Total, Average, Highest, Lowest
## Problem
Store marks of students in an array, calculate total and average, and find the highest and lowest marks.

## How it works
1. Read `n` marks into the array `marks[]` (up to 50 students).
2. Set `highest` and `lowest` to the first element.
3. Loop through the array: add each mark to `total`, and update `highest` / `lowest` when a bigger / smaller value is found.
4. Average = `total / n` (typecast to `float` so the decimal part is kept).

## Sample input / output
```
Enter number of students: 4
Enter marks of student 1: 70
Enter marks of student 2: 85
Enter marks of student 3: 60
Enter marks of student 4: 95

Total marks   = 310
Average marks = 77.50
Highest marks = 95
Lowest marks  = 60
```

## Concepts used
1D arrays, loops, typecasting.


# Matrix Addition Using a 2D Array
## Problem
Implement matrix addition using two-dimensional arrays.

## How it works
Both matrices must have the same size. Each element of the result is the sum of the elements at the same position: `sum[i][j] = a[i][j] + b[i][j]`. Nested loops visit every row and column.
## Sample input / output
```
Enter number of rows and columns: 2 2
Enter elements of first matrix:
1 2
3 4
Enter elements of second matrix:
5 6
7 8
Sum of the matrices:
6	8
10	12
```

## Concepts used
2D arrays, nested loops.
