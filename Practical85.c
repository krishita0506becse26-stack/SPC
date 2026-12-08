/*Implement in C to store the information
of five employees using both concepts
i.e. array of structure and array within structure*/

#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float salary[3];   /* Array within structure: 3 months' salary */
};

int main(void) {
    struct Employee emp[5];  /* Array of structures: 5 employees */
    int i, j;

    for (i = 0; i < 5; i++) {
        printf("\n--- Employee %d ---\n", i + 1);
        printf("ID   : ");
        if (scanf("%d", &emp[i].id) != 1) {
            return 1;
        }

        printf("Name : ");
        if (scanf(" %49[^\n]", emp[i].name) != 1) {
            return 1;
        }

        for (j = 0; j < 3; j++) {
            printf("Month %d salary: ", j + 1);
            if (scanf("%f", &emp[i].salary[j]) != 1) {
                return 1;
            }
        }
    }

    printf("\n=== Employee Salary Summary ===\n");
    for (i = 0; i < 5; i++) {
        float total = 0.0f;
        for (j = 0; j < 3; j++) {
            total += emp[i].salary[j];
        }

        printf("ID: %d | Name: %-15s | Total (3M): %.2f | Avg: %.2f\n",
               emp[i].id, emp[i].name, total, total / 3.0f);
    }

    return 0;
}
