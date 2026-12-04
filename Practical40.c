/*You are given an integer N. Write a C program that prints a sequence from 1 to N using the post-increment operator (i++).

The sequence must be generated inside a separate function named printSequence().

After printing the sequence, print the final value of the counter.*/

#include <stdio.h>

void printSequence(int n) {
    int i = 1;
    while (i <= n) {
        printf("%d ", i++);
    }
    printf("\nFinal value of counter: %d\n", i);
}

int main() {
    int n;

    printf("Enter an integer N: ");
    scanf("%d", &n);

    printSequence(n);

    return 0;
}
