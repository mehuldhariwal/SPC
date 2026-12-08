#include <stdio.h>

int main()
{
    int age;
    float m1, m2, m3;
    char name[50];

    // Ask the user for input
    printf("Enter your name: ");
    scanf("%s", name);

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter marks in English: ");
    scanf("%f", &m1);

    printf("Enter marks in Maths: ");
    scanf("%f", &m2);

    printf("Enter marks in Science: ");
    scanf("%f", &m3);

    // Print detailed report
    printf("\n===== STUDENT DETAILS =====\n");
    printf("Name              : %s\n", name);
    printf("Age               : %d years\n", age);
    printf("\n----- Marks -----\n");
    printf("English           : %.2f\n", m1);
    printf("Maths             : %.2f\n", m2);
    printf("Science           : %.2f\n", m3);
    printf("\nTotal Marks       : %.2f / 300\n", total);
    printf("===========================\n");

    return 0;
}
