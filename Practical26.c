/*Write a program to generate and print all the primes in the first n positive integers. 

Input

Each test case will contains a single integer n where n >=2.
Output

For each input case, generate and print all the primes in the first n positive integers.
Sample Input

10
Sample Output

2
3
5
7*/

#include <stdio.h>
#include <stdbool.h>

int main() {
    int n;

    while (scanf("%d", &n) == 1) {
        if (n < 2) {
            continue;
        }

        bool is_prime[n + 1];
        for (int i = 0; i <= n; i++) {
            is_prime[i] = true;
        }
        is_prime[0] = false;
        is_prime[1] = false;

        for (int p = 2; p * p <= n; p++) {
            if (is_prime[p]) {
                for (int multiple = p * p; multiple <= n; multiple += p) {
                    is_prime[multiple] = false;
                }
            }
        }

        for (int i = 2; i <= n; i++) {
            if (is_prime[i]) {
                printf("%d\n", i);
            }
        }
    }

    return 0;
}
