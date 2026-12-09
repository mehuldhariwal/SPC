# Pattern (a): Left-aligned Triangle

## Problem
Print the pattern:
```
*
* *
* * *
* * * *
* * * * *
* * * * * *
```

## How it works
Outer loop `i` runs over the 6 rows. Inner loop `j` prints `i` stars (each followed by a space). `printf("\n")` moves to the next row.

## Concepts used
- Nested `for` loops


# Pattern (b): Right-aligned Triangle

## Problem
Print the pattern:
```
          *
        * *
      * * *
    * * * *
  * * * * *
* * * * * *
```

## How it works
For row `i`: first print `rows - i` pairs of spaces (two spaces each, to match the width of `"* "`), then print `i` stars. Change `rows` to resize the pattern.

## Concepts used
- Nested `for` loops
- Printing spaces for alignment
