/*Write a program to calculate the multiplication table of a number n up to m*/

#include <stdio.h>

int main() {
    int n, m;

    printf("Enter the number (n): ");
    scanf("%d", &n);

    printf("Enter the limit (m): ");
    scanf("%d", &m);

    for (int i = 1; i <= m; i++) {
        printf("%d x %d = %d\n", n, i, n * i);
    }

    return 0;
}
