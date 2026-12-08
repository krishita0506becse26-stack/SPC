/*Write programs for: (a) printing first IO
Fibonacci numbers, (b) sum Of even
numbers till N, (c) use
break/continue/goto in a loop*/

#include <stdio.h>

int main(void) {
    int terms = 10;
    long long first = 0, second = 1, next;

    printf("First %d Fibonacci numbers: ", terms);

    for (int i = 1; i <= terms; i++) {
        if (i == 1) {
            printf("%lld", first);
        } else if (i == 2) {
            printf(", %lld", second);
        } else {
            next = first + second;
            printf(", %lld", next);
            first = second;
            second = next;
        }
    }

    printf("\n");
    return 0;
}
