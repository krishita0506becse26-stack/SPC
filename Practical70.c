/*Implement a program to generate the
Fibonacci series*/

#include <stdio.h>

int main(void) {
    int n, i;
    long long first = 0, second = 1, next;

    printf("Enter the number of terms: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Please enter a positive integer.\n");
        return 1;
    }

    printf("Fibonacci series (%d terms): ", n);

    for (i = 1; i <= n; i++) {
        if (i == 1) {
            printf("%lld", first);
        } else if (i == 2) {
            printf(", %lld", second);
        } else {
            next = first + second;
            printf(", %lld", next);
            first = second;
            second = next;
        }
    }

    printf("\n");
    return 0;
}
