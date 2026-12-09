# Vowel or Consonant (switch case)

vowel_or_consonant.c

## Problem
Check whether an input alphabet is a vowel or a consonant using a switch case statement.

## How it works
1. Read a character with `scanf(" %c", &ch)` (the space before %c skips leftover newlines).
2. `isalpha()` rejects non-letters.
3. `tolower(ch)` makes the check case-insensitive.
4. Cases `'a' 'e' 'i' 'o' 'u'` share one block (fall-through); `default` means consonant.

## Concepts used
- `switch`, `case`, `break`, `default`
- Case fall-through
- `ctype.h` functions: `isalpha`, `tolower`


# Positive, Negative or Zero (switch case)
positive_negative_zero.c

## Problem
Check whether a number is positive, negative or zero using a switch case statement.

## How it works
A `switch` cannot test conditions like `num > 0`, so the number is first converted to a code: 1 (positive), -1 (negative) or 0 (zero). The `switch` then prints the matching message.

## Concepts used
- `switch` on a computed value
- `if-else if-else` to build the switch value
