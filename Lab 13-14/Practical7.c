#include <stdio.h>

int main() {
    int a = 50;
    float b = 85.5;
    char c = 'A'; // ASCII value is 65

    // Find maximum using nested ternary operator
    float max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum value: %.2f\n", max);

    // Type casting between int, float, and char
    printf("char to int  : %d\n", (int)c);
    printf("int to float : %.2f\n", (float)a);
    printf("float to int : %d\n", (int)b);
    printf("int to char  : %c\n", (char)a);

    return 0;
}
