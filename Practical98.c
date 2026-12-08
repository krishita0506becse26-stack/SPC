/* Question: Find the maximum contiguous subarray sum in an integer array using pointers. */
#include <stdio.h>

static int max_subarray_sum(const int *arr, size_t n) {
    int current_sum = arr[0];
    int max_sum = arr[0];

    for (size_t i = 1; i < n; i++) {
        int val = *(arr + i);
        current_sum = (current_sum + val > val) ? (current_sum + val) : val;
        if (current_sum > max_sum) {
            max_sum = current_sum;
        }
    }

    return max_sum;
}

int main(void) {
    size_t n;
    int arr[100];

    printf("Enter number of elements (1 to 100): ");
    if (scanf("%zu", &n) != 1 || n < 1 || n > 100) {
        return 1;
    }

    printf("Enter %zu integers:\n", n);
    for (size_t i = 0; i < n; i++) {
        if (scanf("%d", arr + i) != 1) {
            return 1;
        }
    }

    printf("Maximum contiguous subarray sum: %d\n", max_subarray_sum(arr, n));
    return 0;
}
