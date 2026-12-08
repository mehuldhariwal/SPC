# Variables, Constants, Naming Conventions and Scope in C

## Description
A simple C program that declares variables of different data types and
constants, assigns values, and prints them. It also shows naming conventions
and variable scope using a shop item as the example.

## Concepts Covered
- Data types: `int`, `float`, `char`
- Constants using `#define` (`TAX_RATE`) and `const` (`MAX_ITEMS`)
- Naming conventions:
  - camelCase (`itemQuantity`)
  - snake_case (`item_price`)
  - UPPER_CASE for constants
- Scope:
  - Global variable (`storeId`) can be used anywhere in the program
  - Local block variable (`discount`) exists only inside its `{ }` block
