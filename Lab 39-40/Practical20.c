#include <stdio.h>

/* (a) factorial */
long factorial(int n) {
    long fact = 1;
    int i;
    for (i = 1; i <= n; i++) {
        fact = fact * i;
    }
    return fact;
}

/* (b) prime check: returns 1 if prime, 0 otherwise */
int isPrime(int n) {
    int i;
    if (n < 2) {
        return 0;
    }
    for (i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}

/* (c) swap using pointers */
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int n, p, x, y;

    printf("Enter a number to find its factorial: ");
    scanf("%d", &n);
    printf("Factorial of %d = %ld\n\n", n, factorial(n));

    printf("Enter a number to check prime: ");
    scanf("%d", &p);
    if (isPrime(p))
        printf("%d is a prime number.\n\n", p);
    else
        printf("%d is not a prime number.\n\n", p);

    printf("Enter two numbers to swap: ");
    scanf("%d %d", &x, &y);
    printf("Before swap: x = %d, y = %d\n", x, y);
    swap(&x, &y);
    printf("After swap:  x = %d, y = %d\n", x, y);

    return 0;
}
