/* Question: Merge two sorted integer arrays into a single sorted array using pointers. */
#include <stdio.h>

static void merge_sorted(const int *a, size_t n_a, const int *b, size_t n_b, int *out) {
    const int *pa = a;
    const int *pb = b;
    const int *end_a = a + n_a;
    const int *end_b = b + n_b;
    int *pout = out;

    while (pa < end_a && pb < end_b) {
        if (*pa <= *pb) {
            *pout++ = *pa++;
        } else {
            *pout++ = *pb++;
        }
    }

    while (pa < end_a) {
        *pout++ = *pa++;
    }

    while (pb < end_b) {
        *pout++ = *pb++;
    }
}

static int read_sorted_array(int *arr, size_t max_len, size_t *out_len, const char *label) {
    printf("Enter number of elements for %s (0 to %zu): ", label, max_len);
    if (scanf("%zu", out_len) != 1 || *out_len > max_len) {
        return 0;
    }

    if (*out_len > 0) {
        printf("Enter %zu sorted integers for %s:\n", *out_len, label);
        for (size_t i = 0; i < *out_len; i++) {
            if (scanf("%d", arr + i) != 1) {
                return 0;
            }
        }
    }

    return 1;
}

int main(void) {
    enum { MAX_EACH = 100 };
    int a[MAX_EACH], b[MAX_EACH], merged[MAX_EACH * 2];
    size_t n_a = 0, n_b = 0;

    if (!read_sorted_array(a, MAX_EACH, &n_a, "array 1")) {
        return 1;
    }

    if (!read_sorted_array(b, MAX_EACH, &n_b, "array 2")) {
        return 1;
    }

    merge_sorted(a, n_a, b, n_b, merged);

    size_t total = n_a + n_b;
    printf("Merged sorted array:\n");
    for (size_t i = 0; i < total; i++) {
        printf("%d ", *(merged + i));
    }
    printf("\n");

    return 0;
}
