/*Write a C program that reads the principal amount (as an integer), rate of interest, and time period (both as floats) from the user. Compute the compound interest and display the result rounded to 2 decimal places. Ensure the integer principal is correctly type-cast to a float before calculation, and use appropriate format specifiers for output.*/
#include <stdio.h>
#include <math.h>

int main() {
    int principal;
    float rate, time;

    if (scanf("%d %f %f", &principal, &rate, &time) != 3) {
        return 1;
    }

    float amount = (float)principal * powf(1.0f + (rate / 100.0f), time);
    float compound_interest = amount - (float)principal;

    printf("%.2f\n", compound_interest);

    return 0;
}
