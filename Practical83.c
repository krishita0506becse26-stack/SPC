/*Create a program to add two distances
in inch & feet using the concept of Structures*/

#include <stdio.h>

struct Distance {
    int feet;
    float inch;
};

int main(void) {
    struct Distance d1, d2, sum;

    printf("Enter first distance (feet inches): ");
    if (scanf("%d %f", &d1.feet, &d1.inch) != 2) {
        return 1;
    }

    printf("Enter second distance (feet inches): ");
    if (scanf("%d %f", &d2.feet, &d2.inch) != 2) {
        return 1;
    }

    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;

    /* Normalize inches so total inches stay less than 12 */
    while (sum.inch >= 12.0f) {
        sum.inch -= 12.0f;
        sum.feet++;
    }

    printf("\nTotal Distance = %d feet %.2f inches\n", sum.feet, sum.inch);

    return 0;
}
