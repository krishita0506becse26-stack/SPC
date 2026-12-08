/*Write program to Display Prime
Numbers Between Intervals Using Functions*/

#include <stdio.h>

/* Function prototype: returns 1 if num is prime, 0 otherwise */
int is_prime(int num);

/* Function prototype: prints all prime numbers in [start, end] */
void display_primes_in_interval(int start, int end);

int main(void) {
    int lower, upper;

    printf("Enter two positive integers (lower and upper interval): ");
    if (scanf("%d %d", &lower, &upper) != 2) {
        return 1;
    }

    /* Swap bounds if the user enters them in reverse order */
    if (lower > upper) {
        int temp = lower;
        lower = upper;
        upper = temp;
    }

    display_primes_in_interval(lower, upper);

    return 0;
}

int is_prime(int num) {
    if (num <= 1) {
        return 0;   /* 0, 1, and negative numbers are not prime */
    }
    if (num == 2) {
        return 1;   /* 2 is the only even prime number */
    }
    if (num % 2 == 0) {
        return 0;   /* Eliminate even numbers greater than 2 */
    }

    /* Check odd divisors up to sqrt(num) without calling <math.h> */
    for (int i = 3; i * i <= num; i += 2) {
        if (num % i == 0) {
            return 0;
        }
    }

    return 1;
}

void display_primes_in_interval(int start, int end) {
    int found = 0;

    printf("Prime numbers between %d and %d: ", start, end);

    for (int i = start; i <= end; i++) {
        if (is_prime(i)) {
            printf("%d ", i);
            found = 1;
        }
    }

    if (!found) {
        printf("None");
    }

    printf("\n");
}
