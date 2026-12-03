/*Problem Statement

Goldbach's conjecture says every even number greater than 2 is the sum of two primes. Write int isPrime(int n) and use it to print every pair (p, q) with p ≤ q, p + q = n, and both p and q prime. Print the pairs in increasing order of p, then the total number of pairs. If n is odd or n ≤ 2, print Invalid Input.

Input Format: A single integer n.

Output Format: One line per pair in the form n = p + q, then Total pairs: <count>.

Constraints: 1 ≤ n ≤ 10⁶

Sample Input

10
Sample Output

10 = 3 + 7
10 = 5 + 5
Total pairs: 2*/

#include <stdio.h>

int isPrime(int n) {
    if (n <= 1) {
        return 0;
    }
    if (n <= 3) {
        return 1;
    }
    if (n % 2 == 0 || n % 3 == 0) {
        return 0;
    }
    for (int i = 5; i * i <= n; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0) {
            return 0;
        }
    }
    return 1;
}

int main() {
    int n;

    if (scanf("%d", &n) != 1) {
        return 1;
    }

    if (n <= 2 || n % 2 != 0) {
        printf("Invalid Input\n");
        return 0;
    }

    int count = 0;

    for (int p = 2; p <= n / 2; p++) {
        int q = n - p;
        if (isPrime(p) && isPrime(q)) {
            printf("%d = %d + %d\n", n, p, q);
            count++;
        }
    }

    printf("Total pairs: %d\n", count);

    return 0;
}
