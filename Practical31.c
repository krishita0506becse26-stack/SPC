/*Write a program to reverse a 4 digit number.*/

#include <stdio.h>

int main() {
    int num, reversed = 0, remainder;

    printf("Enter a 4-digit number: ");
    scanf("%d", &num);

    while (num != 0) {
        remainder = num % 10;
        reversed = reversed * 10 + remainder;
        num /= 10;
    }

    printf("Reversed number: %d\n", reversed);

    return 0;
}
