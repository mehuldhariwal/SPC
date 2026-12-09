#include <stdio.h>

int globalVar = 100; 

void autoDemo() {
    auto int a = 0;      
    a++;
    printf("auto variable a = %d\n", a);
}

void staticDemo() {
    static int s = 0;    
    s++;
    printf("static variable s = %d\n", s);
}

void externDemo() {
    extern int globalVar; 
    globalVar = globalVar + 50;
    printf("extern variable globalVar = %d\n", globalVar);
}

int main() {
    register int i;    
    int sum = 0;

    printf("--- auto vs static (called 3 times) ---\n");
    for (i = 1; i <= 3; i++) {
        autoDemo();
        staticDemo();
    }

    printf("\n--- register ---\n");
    for (i = 1; i <= 5; i++) {
        sum = sum + i;
    }
    printf("Sum of 1 to 5 using register loop variable = %d\n", sum);

    printf("\n--- extern ---\n");
    externDemo();
    externDemo();
    printf("globalVar in main = %d\n", globalVar);

    return 0;
}
