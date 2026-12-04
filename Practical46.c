/*Read two integers a and b.

1. Check whether they have opposite signs using the bitwise XOR operator: (a ^ b) < 0 is true only when exactly one of them is negative.

2. Swap the two numbers using XOR (a = a ^ b; b = a ^ b; a = a ^ b) and print them.

 */

#include <stdio.h>

int main() {
    int a, b;

    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    // 1. Check for opposite signs using bitwise XOR
    if ((a ^ b) < 0) {
        printf("The numbers have opposite signs.\n");
    } else {
        printf("The numbers do not have opposite signs.\n");
    }

    // 2. Swap the two numbers using XOR
    if (a != b) {
        a = a ^ b;
        b = a ^ b;
        a = a ^ b;
    }

    printf("After swapping: a = %d, b = %d\n", a, b);

    return 0;
}
