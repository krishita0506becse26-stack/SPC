/*Write a C program that reads an integer N and prints Yes if N is a power of two, otherwise No. Use bitwise operators; do not use loops or the pow() function*/

#include <stdio.h>

int main() {
    int n;

    printf("Enter an integer N: ");
    scanf("%d", &n);

    if (n > 0 && (n & (n - 1)) == 0) {
        printf("Yes\n");
    } else {
        printf("No\n");
    }

    return 0;
}
