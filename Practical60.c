/*Write a C program to take user input Of
name, age, and marks in three subjects.
Print the details in a formatted•way.*/

#include <stdio.h>

int main(void) {
    char name[100];
    int age;
    float sub1, sub2, sub3, total, average;

    printf("Enter full name: ");
    if (scanf(" %99[^\n]", name) != 1) {
        return 1;
    }

    printf("Enter age: ");
    if (scanf("%d", &age) != 1) {
        return 1;
    }

    printf("Enter marks in three subjects: ");
    if (scanf("%f %f %f", &sub1, &sub2, &sub3) != 3) {
        return 1;
    }

    total = sub1 + sub2 + sub3;
    average = total / 3.0f;

    printf("\n========================================\n");
    printf("            STUDENT REPORT\n");
    printf("========================================\n");
    printf("Name         : %s\n", name);
    printf("Age          : %d years\n", age);
    printf("Subject 1    : %.2f\n", sub1);
    printf("Subject 2    : %.2f\n", sub2);
    printf("Subject 3    : %.2f\n", sub3);
    printf("----------------------------------------\n");
    printf("Total Marks  : %.2f\n", total);
    printf("Average      : %.2f\n", average);
    printf("========================================\n");

    return 0;
}
