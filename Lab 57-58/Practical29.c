#include <stdio.h>

struct Employee {
    int id;
    char name[30];
    float salary[3];     /* array within structure: last 3 months' salary */
};

int main() {
    struct Employee emp[5];   /* array of structure: 5 employees */
    int i, j;
    float total;

    for (i = 0; i < 5; i++) {
        printf("\nEnter details of employee %d\n", i + 1);
        printf("ID: ");
        scanf("%d", &emp[i].id);
        printf("Name: ");
        scanf(" %[^\n]", emp[i].name);
        for (j = 0; j < 3; j++) {
            printf("Salary of month %d: ", j + 1);
            scanf("%f", &emp[i].salary[j]);
        }
    }

    printf("\n--- Employee Information ---\n");
    for (i = 0; i < 5; i++) {
        total = 0;
        printf("\nID: %d\n", emp[i].id);
        printf("Name: %s\n", emp[i].name);
        for (j = 0; j < 3; j++) {
            printf("Month %d salary: %.2f\n", j + 1, emp[i].salary[j]);
            total = total + emp[i].salary[j];
        }
        printf("Total salary (3 months): %.2f\n", total);
    }

    return 0;
}
