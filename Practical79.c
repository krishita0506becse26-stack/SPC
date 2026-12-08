/*Write user-defined functions for (a)
calculating Etctorial, (b) checking prime
number, and (c) swapping two numbers*/

#include <stdio.h>

/* Function prototypes */
long long factorial(int n);
int is_prime(int num);
void swap_numbers(int *a, int *b);

int main(void) {
    int fact_n, prime_n, x, y;

    /* (a) Factorial */
    printf("Enter a non-negative integer for factorial: ");
    if (scanf("%d", &fact_n) != 1 || fact_n < 0) {
        printf("Factorial is defined only for non-negative integers.\n");
        return 1;
    }
    printf("Factorial of %d = %lld\n\n", fact_n, factorial(fact_n));

    /* (b) Prime check */
    printf("Enter an integer to check if prime: ");
    if (scanf("%d", &prime_n) != 1) {
        return 1;
    }
    if (is_prime(prime_n)) {
        printf("%d is a prime number.\n\n", prime_n);
    } else {
        printf("%d is not a prime number.\n\n", prime_n);
    }

    /* (c) Swap two numbers */
    printf("Enter two integers to swap: ");
    if (scanf("%d %d", &x, &y) != 2) {
        return 1;
    }
    printf("Before swap: x = %d, y = %d\n", x, y);
    swap_numbers(&x, &y);
    printf("After swap : x = %d, y = %d\n", x, y);

    return 0;
}

/* (a) Calculates n! iteratively using long long */
long long factorial(int n) {
    long long result = 1;
    for (int i = 2; i <= n; i++) {
        result *= i;
    }
    return result;
}

/* (b) Returns 1 if num is prime, 0 otherwise */
int is_prime(int num) {
    if (num <= 1) {
        return 0;
    }
    if (num == 2) {
        return 1;
    }
    if (num % 2 == 0) {
        return 0;
    }
    for (int i = 3; i * i <= num; i += 2) {
        if (num % i == 0) {
            return 0;
        }
    }
    return 1;
}

/* (c) Swaps values in memory using pointers (pass-by-reference simulation) */
void swap_numbers(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}
