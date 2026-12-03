/*Problem statement

Write a C program that reads an R × C matrix and prints its transpose. The transpose has C rows and R columns, where the element at row i, column j of the original moves to row j, column i.

Input format

The first line contains two integers R and C.

The next R lines each contain C space-separated integers.

Output format

Print the C × R transpose. Each row on a new line, elements separated by a single space.

Constraints

1 ≤ R, C ≤ 10
-1000 ≤ element ≤ 1000
Sample input

2 3
1 2 3
4 5 6
Sample output

1 4
2 5
3 6
Explanation

Row 1 of the original (1 2 3) becomes column 1 of the transpose, and row 2 (4 5 6) becomes column 2.*/

#include <stdio.h>

int main() {
    int r, c;

    if (scanf("%d %d", &r, &c) != 2) {
        return 1;
    }

    int matrix[10][10];

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    for (int j = 0; j < c; j++) {
        for (int i = 0; i < r; i++) {
            printf("%d", matrix[i][j]);
            if (i < r - 1) {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
