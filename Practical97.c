/* Question: Find the longest palindromic substring in a string using center expansion. */
#include <stdio.h>
#include <string.h>

static void expand_around_center(const char *s, size_t len, size_t left_init, size_t right_init,
                                   size_t *best_start, size_t *best_len) {
    size_t left = left_init;
    size_t right = right_init;

    while (1) {
        if (s[left] != s[right]) {
            break;
        }
        size_t cur_len = right - left + 1;
        if (cur_len > *best_len) {
            *best_start = left;
            *best_len = cur_len;
        }
        if (left == 0 || right + 1 >= len) {
            break;
        }
        left--;
        right++;
    }
}

static void longest_palindrome(const char *s, char *out, size_t out_size) {
    size_t len = strlen(s);
    if (len == 0 || out_size == 0) {
        if (out_size > 0) {
            out[0] = '\0';
        }
        return;
    }

    size_t best_start = 0;
    size_t best_len = 1;

    for (size_t i = 0; i < len; i++) {
        expand_around_center(s, len, i, i, &best_start, &best_len);
        if (i + 1 < len) {
            expand_around_center(s, len, i, i + 1, &best_start, &best_len);
        }
    }

    size_t copy_len = best_len;
    if (copy_len >= out_size) {
        copy_len = out_size - 1;
    }
    memcpy(out, s + best_start, copy_len);
    out[copy_len] = '\0';
}

static void strip_newline(char *buf) {
    size_t len = strlen(buf);
    if (len > 0 && buf[len - 1] == '\n') {
        buf[len - 1] = '\0';
    }
}

int main(void) {
    char input[256];
    char result[256];

    printf("Enter a string: ");
    if (fgets(input, sizeof(input), stdin) == NULL) {
        return 1;
    }
    strip_newline(input);

    longest_palindrome(input, result, sizeof(result));
    printf("Longest palindromic substring: %s\n", result);

    return 0;
}
