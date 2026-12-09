# Find Duplicates in an Array
## Problem
Given an array of integers, find all duplicate elements.

## How it works
1. For each element `arr[i]`, compare it with all later elements.
2. Every match increases `count` and marks that later position in `visited[]`, so the same value is not reported again.
3. If `count > 1`, the value is a duplicate and is printed with how many times it appears.

## Sample input / output
```
Enter number of elements: 7
Enter 7 integers:
4 2 7 2 4 9 4
Duplicate elements:
4 appears 3 times
2 appears 2 times
```

## Concepts used
Arrays, nested loops, a visited (flag) array.
