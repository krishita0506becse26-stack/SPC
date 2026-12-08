/*Create a program to check a number is
Armstrong or not using for loop.*/

#include <stdio.h>

int main(void) {
    int num, temp, digits = 0;
    long long sum = 0;

    printf("Enter an integer: ");
    if (scanf("%d", &num) != 1) {
        return 1;
    }

    if (num < 0) {
        printf("%d is not an Armstrong number.\n", num);
        return 0;
    }

    /* Count number of digits using a for loop */
    for (temp = num; temp != 0; temp /= 10) {
        digits++;
    }

    if (digits == 0) {
        digits = 1; /* Handles num == 0 */
    }

    /* Sum each digit raised to the 'digits' power using a for loop */
    for (temp = num; temp != 0; temp /= 10) {
        int digit = temp % 10;
        long long power = 1;
        int k;

        for (k = 0; k < digits; k++) {
            power *= digit;
        }

        sum += power;
    }

    if (sum == num) {
        printf("%d is an Armstrong number.\n", num);
    } else {
        printf("%d is not an Armstrong number.\n", num);
    }

    return 0;
}
