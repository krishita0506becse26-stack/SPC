/* Question: Check if a string is a palindrome (ignoring case and spaces). */
#include <ctype.h>
#include <stdio.h>
#include <string.h>

static int is_palindrome(const char *s) {
    size_t left = 0;
    size_t right = strlen(s);

    while (left < right) {
        if (s[left] == ' ') {
            left++;
            continue;
        }
        if (s[right - 1] == ' ') {
            right--;
            continue;
        }
        if (tolower((unsigned char)s[left]) != tolower((unsigned char)s[right - 1])) {
            return 0;
        }
        left++;
        right--;
    }

    return 1;
}

int main(void) {
    char text[200];

    printf("Enter a string: ");
    if (fgets(text, sizeof(text), stdin) == NULL) {
        return 1;
    }

    size_t len = strlen(text);
    if (len > 0 && text[len - 1] == '\n') {
        text[len - 1] = '\0';
    }

    if (is_palindrome(text)) {
        printf("Palindrome.\n");
    } else {
        printf("Not a palindrome.\n");
    }

    return 0;
}
