/*Implement a structure for student details.
Store multiple students in an array and
display their information.*/

#include <stdio.h>

struct Student {
    int roll_no;
    char name[50];
    float marks;
};

int main(void) {
    int n, i;
    struct Student students[50];

    printf("Enter number of students (1 to 50): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 50) {
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("\nStudent %d:\n", i + 1);
        printf("Roll number: ");
        if (scanf("%d", &students[i].roll_no) != 1) {
            return 1;
        }
        printf("Name       : ");
        if (scanf(" %49[^\n]", students[i].name) != 1) {
            return 1;
        }
        printf("Marks      : ");
        if (scanf("%f", &students[i].marks) != 1) {
            return 1;
        }
    }

    printf("\n--- Student Records ---\n");
    for (i = 0; i < n; i++) {
        printf("Roll No: %d | Name: %s | Marks: %.2f\n",
               students[i].roll_no, students[i].name, students[i].marks);
    }

    return 0;
}
