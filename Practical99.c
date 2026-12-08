/* Question: Rotate an integer array to the right by k positions in-place. */
#include <stdio.h>

static void reverse_range(int *arr, size_t left, size_t right) {
    while (left < right) {
        int tmp = *(arr + left);
        *(arr + left) = *(arr + right);
        *(arr + right) = tmp;
        left++;
        right--;
    }
}

static void rotate_right(int *arr, size_t n, size_t k) {
    if (n <= 1) {
        return;
    }

    size_t shift = k % n;
    if (shift == 0) {
        return;
    }

    reverse_range(arr, 0, n - 1);
    reverse_range(arr, 0, shift - 1);
    reverse_range(arr, shift, n - 1);
}

int main(void) {
    size_t n;
    size_t k;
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

    printf("Enter k (positions to rotate right): ");
    if (scanf("%zu", &k) != 1) {
        return 1;
    }

    rotate_right(arr, n, k);

    printf("Rotated array:\n");
    for (size_t i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");

    return 0;
}
