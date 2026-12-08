/* Question: Count vowels, consonants, digits, and spaces in a string using pointers. */
#include <ctype.h>
#include <stdio.h>
#include <string.h>

static void analyze_string(const char *p, int *vowels, int *consonants, int *digits, int *spaces) {
    *vowels = 0;
    *consonants = 0;
    *digits = 0;
    *spaces = 0;

    while (*p != '\0') {
        unsigned char ch = (unsigned char)*p;
        if (isalpha(ch)) {
            char lower = (char)tolower(ch);
            if (lower == 'a' || lower == 'e' || lower == 'i' || lower == 'o' || lower == 'u') {
                (*vowels)++;
            } else {
                (*consonants)++;
            }
        } else if (isdigit(ch)) {
            (*digits)++;
        } else if (isspace(ch)) {
            (*spaces)++;
        }
        p++;
    }
}

int main(void) {
    char str[200];
    int vowels, consonants, digits, spaces;

    printf("Enter a line of text: ");
    if (fgets(str, sizeof(str), stdin) == NULL) {
        return 1;
    }

    size_t len = strlen(str);
    if (len > 0 && str[len - 1] == '\n') {
        str[len - 1] = '\0';
    }

    analyze_string(str, &vowels, &consonants, &digits, &spaces);

    printf("Vowels     : %d\n", vowels);
    printf("Consonants : %d\n", consonants);
    printf("Digits     : %d\n", digits);
    printf("Spaces     : %d\n", spaces);

    return 0;
}
