/*Write a program to find the sum of the first and last digit of a 4 digit number.*/

#include <stdio.h>

int main() {
    int num, first_digit, last_digit, sum;

    printf("Enter a 4-digit number: ");
    scanf("%d", &num);

    last_digit = num % 10;
    first_digit = num / 1000;
    sum = first_digit + last_digit;

    printf("Sum of first and last digit: %d\n", sum);

    return 0;
}
