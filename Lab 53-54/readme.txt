# Add Two Distances (Feet and Inches)
## Problem
Add two distances given in feet and inches using structures.

## How it works
- `struct Distance` holds `feet` and `inch`.
- Feet are added to feet and inches to inches.
- Since 12 inches = 1 foot, whenever the inch total reaches 12 or more, 12 is subtracted and 1 is added to feet.

## Sample input / output
```
Enter first distance
Feet: 5
Inches: 9
Enter second distance
Feet: 3
Inches: 7

Sum of distances = 9 feet 4.00 inches
```

## Concepts used
Structures, unit conversion, `while` loop.
