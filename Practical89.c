/* Question: Check if two strings are anagrams (case-insensitive, ignoring spaces). */
#include <ctype.h>
#include <stdio.h>
#include <string.h>

static void count_letters(const char *s, int freq[26]) {
    memset(freq, 0, sizeof(int) * 26);
    for (const char *p = s; *p != '\0'; p++) {
        unsigned char ch = (unsigned char)*p;
        if (isalpha(ch)) {
            freq[tolower(ch) - 'a']++;
        }
    }
}

static int are_anagrams(const char *a, const char *b) {
    int freq_a[26], freq_b[26];
    count_letters(a, freq_a);
    count_letters(b, freq_b);

    for (int i = 0; i < 26; i++) {
        if (freq_a[i] != freq_b[i]) {
            return 0;
        }
    }
    return 1;
}

static void strip_newline(char *buf) {
    size_t len = strlen(buf);
    if (len > 0 && buf[len - 1] == '\n') {
        buf[len - 1] = '\0';
    }
}

int main(void) {
    char s1[200], s2[200];

    printf("Enter first string : ");
    if (fgets(s1, sizeof(s1), stdin) == NULL) {
        return 1;
    }
    strip_newline(s1);

    printf("Enter second string: ");
    if (fgets(s2, sizeof(s2), stdin) == NULL) {
        return 1;
    }
    strip_newline(s2);

    if (are_anagrams(s1, s2)) {
        printf("Anagrams.\n");
    } else {
        printf("Not anagrams.\n");
    }

    return 0;
}
