#include <stdio.h>

int main() {
    int num, type;

    printf("Enter a number: ");
    scanf("%d", &num);

    /* switch cannot test ranges, so convert the number to 1, -1 or 0 */
    if (num > 0)
        type = 1;
    else if (num < 0)
        type = -1;
    else
        type = 0;

    switch (type) {
        case 1:
            printf("%d is positive.\n", num);
            break;
        case -1:
            printf("%d is negative.\n", num);
            break;
        case 0:
            printf("The number is zero.\n");
            break;
    }

    return 0;
}
