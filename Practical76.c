/*Create a program to Store marks Of
students in an array, calculate total,
average, and find highestnowest marks.
Also implement a 2D array for matrix
addition.*/

#include <stdio.h>

int main(void) {
    int n, i;
    int marks[100];
    int total = 0, highest, lowest;
    double average;

    printf("Enter number of students (1 to 100): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) {
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Enter marks for student %d: ", i + 1);
        if (scanf("%d", &marks[i]) != 1) {
            return 1;
        }
        total += marks[i];
        if (i == 0) {
            highest = lowest = marks[i];
        } else {
            if (marks[i] > highest) {
                highest = marks[i];
            }
            if (marks[i] < lowest) {
                lowest = marks[i];
            }
        }
    }

    average = (double)total / n;
    printf("\nTotal   : %d\n", total);
    printf("Average : %.2f\n", average);
    printf("Highest : %d\n", highest);
    printf("Lowest  : %d\n\n", lowest);

    int rows, cols, j;
    int a[10][10], b[10][10], sum[10][10];

    printf("Enter matrix rows and columns (1 to 10): ");
    if (scanf("%d %d", &rows, &cols) != 2 || rows < 1 || rows > 10 || cols < 1 || cols > 10) {
        return 1;
    }

    printf("Enter elements of Matrix A:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter elements of Matrix B:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            scanf("%d", &b[i][j]);
            sum[i][j] = a[i][j] + b[i][j];
        }
    }

    printf("\nSum Matrix (A + B):\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}
