# Menu-Driven Program for String Functions
## Problem
Write a menu-driven program to show the use of in-built string functions like strlen, strcat, strcpy, strcmp, strrev, etc.

## How it works
A `do-while` loop shows the menu repeatedly until the user chooses 6 (Exit). A `switch` runs the selected option:

| Choice | Function | What it does |
|---|---|---|
| 1 | `strlen(s)` | Returns the number of characters |
| 2 | `strcat(s1, s2)` | Appends s2 to the end of s1 |
| 3 | `strcpy(dest, src)` | Copies src into dest |
| 4 | `strcmp(s1, s2)` | Returns 0 if equal, positive if s1 > s2, negative if s1 < s2 |
| 5 | `strrev` | Reverses the string |

Note: `strrev()` is not standard C and gives an error on gcc (Linux/Online compilers), so the program uses its own `reverseString()` function. On Turbo C you may use the built-in `strrev()` instead.

## Sample run
```
===== STRING FUNCTIONS MENU =====
1. strlen  (find length)
...
Enter your choice: 5
Enter a string: hello
Reversed string: olleh
```

## Concepts used
`string.h` library, `switch`, `do-while`, character arrays, user-defined function.
