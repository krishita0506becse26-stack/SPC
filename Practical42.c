/*Print a Plus-Shaped Star Pattern

Write a C program that takes an odd integer N as input and prints a plus-shaped (+) pattern using asterisks (*).*/

#include <stdio.h>

int main() {
    int n, mid;

    printf("Enter an odd integer N: ");
    scanf("%d", &n);

    if (n <= 0 || n % 2 == 0) {
        printf("Invalid input! Please enter a positive odd integer.\n");
        return 1;
    }

    mid = (n / 2) + 1;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            if (i == mid || j == mid) {
                printf("* ");
            } else {
                printf("  ");
            }
        }
        printf("\n");
    }

    return 0;
}
