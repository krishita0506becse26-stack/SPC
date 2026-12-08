/*practice While an array of integers is
given, find all duplicates in the an•ay.*/

#include <stdio.h>

int main(void) {
    int n, i, j, k;
    int arr[100];
    int found_any = 0;

    printf("Enter number of elements (1 to 100): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) {
        return 1;
    }

    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            return 1;
        }
    }

    printf("Duplicate elements: ");
    i = 0;
    while (i < n) {
        int already_reported = 0;
        k = 0;
        while (k < i) {
            if (arr[k] == arr[i]) {
                already_reported = 1;
                break;
            }
            k++;
        }

        if (!already_reported) {
            int count = 0;
            j = i + 1;
            while (j < n) {
                if (arr[j] == arr[i]) {
                    count++;
                }
                j++;
            }

            if (count > 0) {
                if (found_any) {
                    printf(", ");
                }
                printf("%d", arr[i]);
                found_any = 1;
            }
        }
        i++;
    }

    if (!found_any) {
        printf("None");
    }
    printf("\n");

    return 0;
}
