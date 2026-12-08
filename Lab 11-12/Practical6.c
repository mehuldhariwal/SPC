#include <stdio.h>

int main()
{
    // Basic data types
    int a = 10;
    float b = 5.5;
    char c = 'A';
    double d = 25.6789;

    // Type modifiers
    short int x = 20;
    long int y = 100000L;
    unsigned int z = 50;

    // Display values and sizes
    printf("Basic Data Types:\n");
    printf("Integer: %d, Size: %zu bytes\n", a, sizeof(a));
    printf("Float: %.2f, Size: %zu bytes\n", b, sizeof(b));
    printf("Character: %c, Size: %zu bytes\n", c, sizeof(c));
    printf("Double: %.4lf, Size: %zu bytes\n", d, sizeof(d));

    printf("\nType Modifiers:\n");
    printf("Short Integer: %hd, Size: %zu bytes\n", x, sizeof(x));
    printf("Long Integer: %ld, Size: %zu bytes\n", y, sizeof(y));
    printf("Unsigned Integer: %u, Size: %zu bytes\n", z, sizeof(z));

    // Arithmetic operations
    printf("\nArithmetic Operations:\n");
    printf("Addition = %d\n", a + 5);
    printf("Subtraction = %d\n", a - 5);
    printf("Multiplication = %d\n", a * 5);
    printf("Division = %d\n", a / 5);
    printf("Modulus = %d\n", a % 3);

    return 0;
}
