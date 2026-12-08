/*Create a program using while loop to
print the sum Of first n natural numbers.*/

#include <stdio.h>

int main(void) {
    int n, i = 1, sum = 0;

    printf("Enter a positive integer n: ");
    if (scanf("%d", &n) != 1 || n < 1) {
        printf("Please enter a natural number (1 or greater).\n");
        return 1;
    }

    while (i <= n) {
        sum += i;
        i++;
    }

    printf("Sum of the first %d natural numbers = %d\n", n, sum);

    return 0;
}
