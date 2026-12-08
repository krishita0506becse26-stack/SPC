#include <stdio.h>

int main(void) {
    int marks;
    char grade;

    printf("Enter marks (21 to 32): ");
    if (scanf("%d", &marks) != 1) {
        return 1;
    }

    /* Validate range and assign grade using if-else / else-if ladder */
    if (marks < 21 || marks > 32) {
        printf("Marks outside the 21-32 grading scale.\n");
        return 0;
    } else if (marks <= 22) {
        grade = 'F';        /* 21-22 */
    } else if (marks <= 24) {
        grade = 'D';        /* 23-24 */
    } else if (marks <= 26) {
        grade = 'C';        /* 25-26 */
    } else if (marks <= 28) {
        grade = 'B';        /* 27-28 */
    } else if (marks <= 30) {
        grade = 'A';        /* 29-30 */
    } else {
        grade = 'S';        /* 31-32 (top band, printed as A+ below) */
    }

    if (grade == 'S') {
        printf("Marks: %d | Grade: A+\n", marks);
    } else {
        printf("Marks: %d | Grade: %c\n", marks, grade);
    }

    /* Display remarks based on grade using switch-case */
    printf("Remark: ");
    switch (grade) {
        case 'S':
            printf("Outstanding performance; top score band.\n");
            break;
        case 'A':
            printf("Very good work; strong grasp of concepts.\n");
            break;
        case 'B':
            printf("Good job; solid understanding overall.\n");
            break;
        case 'C':
            printf("Fair effort; review weak topics to improve.\n");
            break;
        case 'D':
            printf("Needs improvement; extra practice recommended.\n");
            break;
        case 'F':
            printf("Unsatisfactory; revisit fundamentals and seek help.\n");
            break;
        default:
            printf("No remark available.\n");
            break;
    }

    return 0;
}
