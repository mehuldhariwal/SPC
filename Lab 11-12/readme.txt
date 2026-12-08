# C Data Types, Type Modifiers & Arithmetic Operations

A beginner-friendly C program that demonstrates fundamental data types, type modifiers, memory size inspection using `sizeof()`, and basic arithmetic operations.

## Features
* **Basic Data Types:** Declares and prints `int`, `float`, `char`, and `double` variables with proper format specifiers.
* **Type Modifiers:** Demonstrates the use of `short int`, `long int`, and `unsigned int`.
* **Memory Size Inspection:** Uses the `sizeof()` operator with `%zu` to display the exact byte size allocated to each data type on your system.
* **Arithmetic Operations:** Performs addition (`+`), subtraction (`-`), multiplication (`*`), division (`/`), and modulus (`%`) on integer values.

## Sample Output

*(Note: Byte sizes for `long int` may vary depending on whether you are on a 32-bit/Windows or 64-bit Linux/macOS system.)*

```text
Basic Data Types:
Integer: 10, Size: 4 bytes
Float: 5.50, Size: 4 bytes
Character: A, Size: 1 bytes
Double: 25.6789, Size: 8 bytes

Type Modifiers:
Short Integer: 20, Size: 2 bytes
Long Integer: 100000, Size: 8 bytes
Unsigned Integer: 50, Size: 4 bytes

Arithmetic Operations:
Addition = 15
Subtraction = 5
Multiplication = 50
Division = 2
Modulus = 1
```

## Format Specifiers Used

| Data Type / Modifier | Format Specifier |
| :--- | :--- |
| `int` | `%d` |
| `float` | `%f` |
| `char` | `%c` |
| `double` | `%lf` |
| `short int` | `%hd` |
| `long int` | `%ld` |
| `unsigned int` | `%u` |
| `sizeof()` (`size_t`) | `%zu` |
