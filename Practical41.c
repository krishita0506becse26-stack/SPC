/*Write a C program that accepts an integer N as input and prints a triangular pattern containing alternating rows of numbers and uppercase English alphabets.*/

#include <stdio.h>

int main() {
    int n;

    printf("Enter the number of rows (N): ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        if (i % 2 != 0) {
            for (int j = 1; j <= i; j++) {
                printf("%d ", j);
            }
        } else {
            for (int j = 0; j < i; j++) {
                printf("%c ", 'A' + j);
            }
        }
        printf("\n");
    }

    return 0;
}
