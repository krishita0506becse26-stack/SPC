/* Question: Find the first non-repeating character in a string and print its index. */
#include <stdio.h>
#include <string.h>

static int first_non_repeating(const char *s, char *out_ch) {
    int freq[256] = {0};

    for (const char *p = s; *p != '\0'; p++) {
        freq[(unsigned char)*p]++;
    }

    for (size_t i = 0; s[i] != '\0'; i++) {
        if (freq[(unsigned char)s[i]] == 1) {
            *out_ch = s[i];
            return (int)i;
        }
    }

    return -1;
}

int main(void) {
    char str[200];
    char ch;

    printf("Enter a string: ");
    if (fgets(str, sizeof(str), stdin) == NULL) {
        return 1;
    }

    size_t len = strlen(str);
    if (len > 0 && str[len - 1] == '\n') {
        str[len - 1] = '\0';
    }

    int idx = first_non_repeating(str, &ch);
    if (idx != -1) {
        printf("First non-repeating character: '%c' at index %d\n", ch, idx);
    } else {
        printf("No non-repeating character found.\n");
    }

    return 0;
}
