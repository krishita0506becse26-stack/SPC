/*Print an Alternating Binary Triangle Pattern bookmark_border
Write a C program that accepts an integer N and prints a triangular binary pattern using alternating 0s and 1s.

The pattern must follow these rules:

The pattern contains exactly N rows.
The first row contains one digit, the second row contains two digits, and so on.
Odd-numbered rows must start with 1.
Even-numbered rows must start with 0.
Within each row, digits must alternate between 0 and 1.
Print digits without spaces, with each row on a new line.
For example, if N = 5, the output should be:

1
01
101
0101
10101*/

#include <stdio.h>

int main() {
    int n;

    if (scanf("%d", &n) != 1) {
        return 1;
    }

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            printf("%d", (i + j + 1) % 2);
        }
        printf("\n");
    }

    return 0;
}
