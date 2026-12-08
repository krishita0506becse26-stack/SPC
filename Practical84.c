/*Create a program to add two complex
numbers using the concept Of structures
in C*/

#include <stdio.h>

struct Complex {
    float real;
    float imag;
};

struct Complex add_complex(struct Complex a, struct Complex b) {
    struct Complex result;
    result.real = a.real + b.real;
    result.imag = a.imag + b.imag;
    return result;
}

int main(void) {
    struct Complex c1, c2, sum;

    printf("Enter first complex number (real imag): ");
    if (scanf("%f %f", &c1.real, &c1.imag) != 2) {
        return 1;
    }

    printf("Enter second complex number (real imag): ");
    if (scanf("%f %f", &c2.real, &c2.imag) != 2) {
        return 1;
    }

    sum = add_complex(c1, c2);

    printf("\nSum = %.2f %c %.2fi\n",
           sum.real,
           (sum.imag >= 0.0f) ? '+' : '-',
           (sum.imag >= 0.0f) ? sum.imag : -sum.imag);

    return 0;
}
