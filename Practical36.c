/*Write a program to calculate the sum of the first n terms of the below series using for loop

s = 1 + 2  + 3  + 4 + 5 + ………..*/

#include <stdio.h>

int main() {
    int n, sum = 0;

    printf("Enter the number of terms (n): ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        sum += i;
    }

    printf("Sum of the first %d terms: %d\n", n, sum);

    return 0;
}
