/*Given an integer n, the task is to print 'Equal' if the integer is palidrome integer, else print 'Not Equal'

An integer is a palindrome when it reads the same backward as forward. For example, 121 is palindrome while 123 is not.*/

#include <stdio.h>

int main() {
    int n, original, reversed = 0, remainder;

    printf("Enter an integer: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Not Equal\n");
        return 0;
    }

    original = n;

    while (n != 0) {
        remainder = n % 10;
        reversed = reversed * 10 + remainder;
        n /= 10;
    }

    if (original == reversed) {
        printf("Equal\n");
    } else {
        printf("Not Equal\n");
    }

    return 0;
}
