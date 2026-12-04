/*A student wants to display numbers in reverse order, starting from a given positive integer N down to 1.

Write a C program that reads an integer N and prints all integers from N to 1 using a do-while loop.*/

#include <stdio.h>

int main() {
    int n;

    printf("Enter a positive integer N: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Please enter a positive integer greater than 0.\n");
    } else {
        do {
            printf("%d ", n);
            n--;
        } while (n >= 1);
        printf("\n");
    }

    return 0;
}
