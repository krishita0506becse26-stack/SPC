/*Print an Alphabet Triangle Pattern bookmark_border
Write a C program that takes an integer N as input and prints a triangular pattern using uppercase English alphabets.

The pattern must follow these rules:

The pattern contains exactly N rows.
Every row starts with the alphabet A.
The first row contains only A.
Each subsequent row contains one additional alphabet in alphabetical order.
The Nth row contains the first N uppercase alphabets.
Print characters without spaces, with each row on a new line.
For example, when N = 4, the output should be:

A
AB
ABC
ABCD*/

#include <stdio.h>

int main() {
    int n;

    if (scanf("%d", &n) != 1) {
        return 1;
    }

    for (int i = 1; i <= n; i++) {
        for (int j = 0; j < i; j++) {
            printf("%c", 'A' + j);
        }
        printf("\n");
    }

    return 0;
}
