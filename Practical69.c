/*Create a program to count the digits in a
number and then print the reverse of the
number also.*/
#include <stdio.h>

int main(void) {
    long long num, temp;
    int digits = 0;
    long long reversed = 0;

    printf("Enter an integer: ");
    if (scanf("%lld", &num) != 1) {
        return 1;
    }

    int is_negative = (num < 0);
    long long abs_num = is_negative ? -num : num;

    if (abs_num == 0) {
        digits = 1;
        reversed = 0;
    } else {
        temp = abs_num;
        while (temp > 0) {
            int digit = (int)(temp % 10);
            digits++;
            reversed = reversed * 10 + digit;
            temp /= 10;
        }
    }

    if (is_negative) {
        reversed = -reversed;
    }

    printf("Number of digits : %d\n", digits);
    printf("Reversed number  : %lld\n", reversed);

    return 0;
}
