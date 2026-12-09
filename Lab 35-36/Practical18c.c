#include <stdio.h>

int main() {
    int i;

    printf("Using continue and break (skip 3, stop at 8):\n");
    for (i = 1; i <= 10; i++) {
        if (i == 3) {
            continue;       /* skip printing 3 */
        }
        if (i == 8) {
            break;          /* stop the loop at 8 */
        }
        printf("%d ", i);
    }
    printf("\n");

    /* goto */
    printf("Using goto (print 1 to 5):\n");
    i = 1;
loop:
    if (i > 5) {
        goto end;
    }
    printf("%d ", i);
    i++;
    goto loop;

end:
    printf("\nLoop finished.\n");

    return 0;
}
