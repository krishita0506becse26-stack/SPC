/*Write a program to calculate the amount using compound interest .*/

#include <stdio.h>
#include <math.h>

int main() {
    double principal, rate, time, amount, ci;
    int n;

    scanf("%lf", &principal);
    scanf("%lf", &rate);
    scanf("%lf", &time);
    scanf("%d", &n);

    amount = principal * pow((1 + (rate / 100.0) / n), n * time);
    ci = amount - principal;

    printf("Total Amount: %.2lf\n", amount);
    printf("Compound Interest: %.2lf\n", ci);

    return 0;
}
