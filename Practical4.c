/*Print an Odd Number Triangle Pattern bookmark_border
Write a C program that takes an integer N as input and prints a triangular number pattern using consecutive odd numbers.

The pattern must follow these rules:

The pattern contains exactly N rows.
In the first row, print the first odd number, 1.
In each subsequent row, print odd numbers starting from 1 up to the number of elements equal to the current row number.
Print the numbers without spaces between them.
Each row must appear on a new line.
For example, if N = 4, the output should be:

1
13
135
1357*/

#include <stdio.h>

int main() {
    int n;

    if (scanf("%d", &n) != 1) {
        return 1;
    }

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            printf("%d", 2 * j - 1);
        }
        printf("\n");
    }

    return 0;
}
