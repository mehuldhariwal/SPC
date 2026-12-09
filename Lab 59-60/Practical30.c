#include <stdio.h>
#include <string.h>

void reverseString(char str[]) {
    int i, j = strlen(str) - 1;
    char temp;
    for (i = 0; i < j; i++, j--) {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }
}

int main() {
    char s1[200], s2[100], copy[200];
    int choice, result;

    do {
        printf("\n===== STRING FUNCTIONS MENU =====\n");
        printf("1. strlen  (find length)\n");
        printf("2. strcat  (concatenate)\n");
        printf("3. strcpy  (copy)\n");
        printf("4. strcmp  (compare)\n");
        printf("5. strrev  (reverse)\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter a string: ");
                scanf(" %[^\n]", s1);
                printf("Length = %d\n", (int) strlen(s1));
                break;

            case 2:
                printf("Enter first string: ");
                scanf(" %[^\n]", s1);
                printf("Enter second string: ");
                scanf(" %[^\n]", s2);
                strcat(s1, s2);
                printf("After strcat: %s\n", s1);
                break;

            case 3:
                printf("Enter a string to copy: ");
                scanf(" %[^\n]", s1);
                strcpy(copy, s1);
                printf("Copied string: %s\n", copy);
                break;

            case 4:
                printf("Enter first string: ");
                scanf(" %[^\n]", s1);
                printf("Enter second string: ");
                scanf(" %[^\n]", s2);
                result = strcmp(s1, s2);
                if (result == 0)
                    printf("Both strings are equal.\n");
                else if (result > 0)
                    printf("First string is greater than second.\n");
                else
                    printf("First string is smaller than second.\n");
                break;

            case 5:
                printf("Enter a string: ");
                scanf(" %[^\n]", s1);
                reverseString(s1);
                printf("Reversed string: %s\n", s1);
                break;

            case 6:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice! Try again.\n");
        }
    } while (choice != 6);

    return 0;
}
