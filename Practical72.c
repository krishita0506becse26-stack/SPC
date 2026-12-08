/*
Write the program to print the following
pattern:
123
24 6
8 10 12
12 15 18
48 12
16 20 24
5 10 15 20 25 30
6 12 18 24 30 36*/

#include <stdio.h>

int main(void) {
    int rows = 8;

    for (int i = 1; i <= rows; i++) {
        int terms = (i <= 6) ? 3 : 6;

        for (int j = 1; j <= terms; j++) {
            printf("%d", i * j);
            if (j < terms) {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
