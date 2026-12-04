/*The digital root of a number is found by repeatedly adding its digits until a single-digit number remains. Read a non-negative integer n and use a do-while loop to compute the digital root. Also print how many rounds of digit-summing were performed. If n is already a single digit, at least one round is still performed (because a do-while loop runs at least once).*/

#include <stdio.h>

int main() {
    int n, rounds = 0;

    printf("Enter a non-negative integer: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Invalid input! Please enter a non-negative integer.\n");
        return 1;
    }

    do {
        int sum = 0;
        int temp = n;

        while (temp > 0) {
            sum += temp % 10;
            temp /= 10;
        }

        n = sum;
        rounds++;
    } while (n >= 10);

    printf("Digital root: %d\n", n);
    printf("Rounds performed: %d\n", rounds);

    return 0;
}
