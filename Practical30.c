/*Write a C program to input number of days from user and convert it to years, weeks and days.

You can ignore the concept of leap year in this question.*/

#include <stdio.h>

int main() {
    int total_days, years, weeks, days;

    printf("Enter the total number of days: ");
    scanf("%d", &total_days);

    if (total_days < 0) {
        printf("Invalid input! Number of days cannot be negative.\n");
    } else {
        years = total_days / 365;
        weeks = (total_days % 365) / 7;
        days = (total_days % 365) % 7;

        printf("Years: %d\n", years);
        printf("Weeks: %d\n", weeks);
        printf("Days: %d\n", days);
    }

    return 0;
}
