#include <stdio.h>

int main()
{
    int a = 10, b = 3;

    // ----- Arithmetic operators -----
    printf("===== Arithmetic Operators (a=%d, b=%d) =====\n", a, b);
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);        // integer division
    printf("a %% b = %d\n", a % b);        // remainder

    // ----- Relational operators (result is 1 for true, 0 for false) -----
    printf("\n===== Relational Operators =====\n");
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);
    printf("a >= b : %d\n", a >= b);
    printf("a <= b : %d\n", a <= b);

    // ----- Logical operators -----
    printf("\n===== Logical Operators =====\n");
    printf("(a > 5) && (b > 5) : %d\n", (a > 5) && (b > 5));
    printf("(a > 5) || (b > 5) : %d\n", (a > 5) || (b > 5));
    printf("!(a > 5)           : %d\n", !(a > 5));

    // ----- Assignment operators -----
    printf("\n===== Assignment Operators =====\n");
    int x = 10;
    printf("x = %d\n", x);
    x += 5;  printf("x += 5  -> %d\n", x);
    x -= 3;  printf("x -= 3  -> %d\n", x);
    x *= 2;  printf("x *= 2  -> %d\n", x);
    x /= 4;  printf("x /= 4  -> %d\n", x);
    x %= 4;  printf("x %%= 4  -> %d\n", x);

    // ----- Increment / Decrement operators -----
    printf("\n===== Increment / Decrement =====\n");
    int n = 5;
    printf("n = %d\n", n);
    printf("n++ (post-increment) : %d\n", n++);   // uses 5, then n becomes 6
    printf("n after n++          : %d\n", n);
    printf("++n (pre-increment)  : %d\n", ++n);   // n becomes 7, then uses 7
    printf("n-- (post-decrement) : %d\n", n--);   // uses 7, then n becomes 6
    printf("--n (pre-decrement)  : %d\n", --n);   // n becomes 5, then uses 5

    // ----- Bitwise operators -----
    printf("\n===== Bitwise Operators (a=%d, b=%d) =====\n", a, b);
    printf("a & b  = %d\n", a & b);     // AND
    printf("a | b  = %d\n", a | b);     // OR
    printf("a ^ b  = %d\n", a ^ b);     // XOR
    printf("~a     = %d\n", ~a);        // NOT
    printf("a << 1 = %d\n", a << 1);    // left shift
    printf("a >> 1 = %d\n", a >> 1);    // right shift

    return 0;
}
