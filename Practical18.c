/*Three positive integers (a, b, c) form a Pythagorean triplet if a < b < c and a² + b² = c². For example, (3, 4, 5) is a Pythagorean triplet because 9 + 16 = 25.

Given an integer N, count how many Pythagorean triplets exist in which all three numbers are less than or equal to N. Each triplet must be counted only once.

Input Format

A single integer N.

Output Format

Print a single integer, the number of Pythagorean triplets (a, b, c) with 1 ≤ a < b < c ≤ N.

Constraints

1 ≤ N ≤ 300

Sample Input

10
Sample Output

2
Explanation

With all numbers up to 10, only two triplets satisfy the condition: (3, 4, 5) because 9 + 16 = 25, and (6, 8, 10) because 36 + 64 = 100. The triplet (4, 3, 5) is the same as (3, 4, 5) and is not counted again, since a must be smaller than b.
*/

#include <stdio.h>
#include <math.h>

int main() {
    int n;

    if (scanf("%d", &n) != 1) {
        return 1;
    }

    int count = 0;

    for (int a = 1; a <= n; a++) {
        for (int b = a + 1; b <= n; b++) {
            int c2 = a * a + b * b;
            int c = (int)sqrt(c2);
            if (c <= n && c * c == c2) {
                count++;
            }
        }
    }

    printf("%d\n", count);

    return 0;
}
