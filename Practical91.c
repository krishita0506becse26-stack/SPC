/* Question: Reverse the order of words in a sentence while keeping each word's letters in order. */
#include <stdio.h>
#include <string.h>

static void reverse_range(char *s, size_t left, size_t right) {
    while (left < right) {
        char tmp = s[left];
        s[left] = s[right];
        s[right] = tmp;
        left++;
        right--;
    }
}

static void reverse_words(char *s) {
    size_t len = strlen(s);
    if (len == 0) {
        return;
    }

    reverse_range(s, 0, len - 1);

    size_t i = 0;
    while (i < len) {
        while (i < len && s[i] == ' ') {
            i++;
        }
        if (i >= len) {
            break;
        }
        size_t start = i;
        while (i < len && s[i] != ' ') {
            i++;
        }
        reverse_range(s, start, i - 1);
    }
}

int main(void) {
    char sentence[256];

    printf("Enter a sentence: ");
    if (fgets(sentence, sizeof(sentence), stdin) == NULL) {
        return 1;
    }

    size_t len = strlen(sentence);
    if (len > 0 && sentence[len - 1] == '\n') {
        sentence[len - 1] = '\0';
    }

    reverse_words(sentence);
    printf("Reversed words: %s\n", sentence);

    return 0;
}
