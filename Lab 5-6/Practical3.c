#include <stdio.h>   // Preprocessor directive: includes standard input/output library

#define PI 3.14159   // Macro to define a constant
#define MAX 100      // Macro to define an integer constant
#define SQUARE(x) ((x) * (x))   // Macro with an argument

int main()
{
    float radius = 5.0;
    float area;

    // Calculate the area of a circle using the macros
    area = PI * SQUARE(radius);

    // printf("This line is commented out, so it never runs.\n");

    printf("Value of PI = %f\n", PI);
    printf("MAX = %d\n", MAX);
    printf("Radius = %.2f\n", radius);
    printf("Area of circle = %.2f\n", area);

    /*
       This is a multi-line comment.
       The compiler ignores these lines.
    */

    return 0;
}
