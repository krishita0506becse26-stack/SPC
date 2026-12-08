/*Create a program to Multiply Two
Matrices Using Multi-Dimensional Arrays*/

#include <stdio.h>

int main(void) {
    int r1, c1, r2, c2;
    int a[10][10], b[10][10], prod[10][10];

    printf("Enter rows and columns for Matrix A (1 to 10): ");
    if (scanf("%d %d", &r1, &c1) != 2 || r1 < 1 || r1 > 10 || c1 < 1 || c1 > 10) {
        return 1;
    }

    printf("Enter rows and columns for Matrix B (1 to 10): ");
    if (scanf("%d %d", &r2, &c2) != 2 || r2 < 1 || r2 > 10 || c2 < 1 || c2 > 10) {
        return 1;
    }

    if (c1 != r2) {
        printf("Matrix multiplication not possible: columns of A (%d) must equal rows of B (%d).\n", c1, r2);
        return 0;
    }

    printf("Enter elements of Matrix A (%dx%d):\n", r1, c1);
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c1; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter elements of Matrix B (%dx%d):\n", r2, c2);
    for (int i = 0; i < r2; i++) {
        for (int j = 0; j < c2; j++) {
            scanf("%d", &b[i][j]);
        }
    }

    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            prod[i][j] = 0;
            for (int k = 0; k < c1; k++) {
                prod[i][j] += a[i][k] * b[k][j];
            }
        }
    }

    printf("\nProduct Matrix (A x B):\n");
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            printf("%d ", prod[i][j]);
        }
        printf("\n");
    }

    return 0;
}
