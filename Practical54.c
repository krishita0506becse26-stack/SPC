/*Read a non-negative integer n. Using a while loop, reverse its digits, count how many digits it has, and check whether n is a palindrome (reads the same forwards and backwards).*/

#include <stdio.h>

int main() {
    int n, original, reversed = 0, digitCount = 0;

    printf("Enter a non-negative integer: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Invalid input! Please enter a non-negative integer.\n");
        return 1;
    }

    original = n;

    if (n == 0) {
        digitCount = 1;
    } else {
        while (n > 0) {
            int digit = n % 10;
            reversed = reversed * 10 + digit;
            digitCount++;
            n /= 10;
        }
    }

    printf("Reversed number: %d\n", reversed);
    printf("Number of digits: %d\n", digitCount);

    if (original == reversed) {
        printf("%d is a palindrome.\n", original);
    } else {
        printf("%d is not a palindrome.\n", original);
    }

    return 0;
}

