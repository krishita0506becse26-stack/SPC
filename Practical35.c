/*Write a program to show how to read and write decimal values from user.*/

#include <stdio.h>

int main() {
    float num;

    printf("Enter a decimal value: ");
    scanf("%f", &num);

    printf("You entered: %.2f\n", num);

    return 0;
}
