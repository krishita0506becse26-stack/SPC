/*Read the number of students N and then the marks of each student. Using a for loop with an if-else statement, print PASS if a student's marks are 40 or more, otherwise print FAIL. At the end, print how many students passed and how many failed.*/

#include <stdio.h>

int main() {
    int n, marks, passCount = 0, failCount = 0;

    printf("Enter the number of students (N): ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        printf("Enter marks for student %d: ", i);
        scanf("%d", &marks);

        if (marks >= 40) {
            printf("PASS\n");
            passCount++;
        } else {
            printf("FAIL\n");
            failCount++;
        }
    }

    printf("\nTotal Passed: %d\n", passCount);
    printf("Total Failed: %d\n", failCount);

    return 0;
}
