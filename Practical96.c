/* Question: Check if a string is a rotation of another string of the same length. */
#include <stdio.h>
#include <string.h>

static int is_rotation(const char *s1, const char *s2) {
    size_t len1 = strlen(s1);
    size_t len2 = strlen(s2);

    if (len1 != len2 || len1 == 0) {
        return 0;
    }

    char doubled[401];
    if (len1 * 2 >= sizeof(doubled)) {
        return 0;
    }

    strcpy(doubled, s1);
    strcat(doubled, s1);

    return strstr(doubled, s2) != NULL;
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

    if (is_rotation(s1, s2)) {
        printf("\"%s\" is a rotation of \"%s\".\n", s2, s1);
    } else {
        printf("\"%s\" is NOT a rotation of \"%s\".\n", s2, s1);
    }

    return 0;
}
