/*Write a program to show how to read and write integer values from user.*/

#include <stdio.h>

int main() {
    int number;

    printf("Enter an integer: ");
    scanf("%d", &number);

    printf("You entered: %d\n", number);

    return 0;
}
