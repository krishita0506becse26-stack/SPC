/* Question: Remove duplicate characters from a string in-place while preserving first-seen order. */
#include <stdio.h>
#include <string.h>

static void remove_duplicates(char *s) {
    int seen[256] = {0};
    size_t write = 0;

    for (size_t read = 0; s[read] != '\0'; read++) {
        unsigned char ch = (unsigned char)s[read];
        if (!seen[ch]) {
            seen[ch] = 1;
            s[write++] = s[read];
        }
    }
    s[write] = '\0';
}

int main(void) {
    char str[200];

    printf("Enter a string: ");
    if (fgets(str, sizeof(str), stdin) == NULL) {
        return 1;
    }

    size_t len = strlen(str);
    if (len > 0 && str[len - 1] == '\n') {
        str[len - 1] = '\0';
    }

    remove_duplicates(str);
    printf("After removing duplicates: %s\n", str);

    return 0;
}
