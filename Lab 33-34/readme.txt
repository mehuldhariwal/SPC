# Number Pattern (Multiplication Table Style)
## Problem
Print a 6x6 pattern where row i holds the multiples of i (1 2 3 4 5 6 / 2 4 6 8 10 12 / ...).

## How it works
- Outer loop `i` is the row number (1 to 6).
- Inner loop `j` is the column number (1 to 6).
- Each cell is `i * j`. `%-4d` left-aligns every number in a width of 4 so columns line up.

## Output
```
1   2   3   4   5   6
2   4   6   8   10  12
3   6   9   12  15  18
4   8   12  16  20  24
5   10  15  20  25  30
6   12  18  24  30  36
```

## Concepts used
Nested `for` loops, `printf` formatting.
