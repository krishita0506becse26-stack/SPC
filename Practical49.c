/*Read an integer N and use nested for loops to print a right-angled triangle of N rows, where row i contains the numbers 1 to i separated by single spaces. After the pattern, print how many numbers were printed in total.*/

#include <stdio.h>

int main() {
    int n, count = 0;

    printf("Enter the number of rows (N): ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            printf("%d", j);
            if (j < i) {
                printf(" ");
            }
            count++;
        }
        printf("\n");
    }

    printf("Total numbers printed: %d\n", count);

    return 0;
}
