/*Take a positive integer and replace it with the sum of the squares of its digits. Keep repeating this step. If the number eventually becomes 1, the original number is called a happy number.

A number that is not happy never reaches 1. Instead, it always reaches the number 4 at some point and then keeps repeating the same values forever.

Given two integers L and R, print all happy numbers from L to R (both included).

Input Format

A single line containing two space-separated integers L and R.

Output Format

Print all happy numbers in the range L to R in increasing order, separated by a single space. If there is no happy number in the range, print -1.

Constraints

1 ≤ L ≤ R ≤ 10000

Sample Input

10 30
Sample Output

10 13 19 23 28
Explanation

Take 19: 1² + 9² = 82, then 8² + 2² = 68, then 6² + 8² = 100, then 1² + 0² + 0² = 1. It reaches 1, so 19 is happy.

Take 20: 2² + 0² = 4. It has reached 4, so it will never reach 1 and 20 is not happy.

Checking every number from 10 to 30 in the same way, only 10, 13, 19, 23 and 28 reach 1.*/

#include <stdio.h>

int factorial(int d) {
    int fact = 1;
    for (int i = 2; i <= d; i++) {
        fact *= i;
    }
    return fact;
}

int isStrong(int n) {
    int temp = n;
    int sum = 0;

    while (temp > 0) {
        int digit = temp % 10;
        sum += factorial(digit);
        temp /= 10;
    }

    return sum == n;
}

int main() {
    int n;

    if (scanf("%d", &n) != 1) {
        return 1;
    }

    if (isStrong(n)) {
        printf("Strong\n");
    } else {
        printf("Not Strong\n");
    }

    return 0;
}

