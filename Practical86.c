/*Write a menu driven program to show
the use of in-built string functions like
strlen, Strcat, strcpy, strcmp, strrev etc.*/

#include <stdio.h>
#include <string.h>

/* Portable helper because strrev() is non-standard (not in ISO C / POSIX) */
static void reverse_string(char *s) {
    size_t len = strlen(s);
    for (size_t i = 0, j = (len > 0) ? len - 1 : 0; i < j; i++, j--) {
        char tmp = s[i];
        s[i] = s[j];
        s[j] = tmp;
    }
}

static void clear_stdin(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
        /* discard remaining input on current line */
    }
}

static void read_line(char *buf, size_t size) {
    if (fgets(buf, (int)size, stdin) != NULL) {
        size_t len = strlen(buf);
        if (len > 0 && buf[len - 1] == '\n') {
            buf[len - 1] = '\0';
        }
    } else {
        buf[0] = '\0';
    }
}

int main(void) {
    int choice;
    char s1[200], s2[200], dest[200];

    while (1) {
        printf("\n=== String Functions Menu ===\n");
        printf("1. strlen  (String length)\n");
        printf("2. strcpy  (Copy string)\n");
        printf("3. strcat  (Concatenate strings)\n");
        printf("4. strcmp  (Compare strings)\n");
        printf("5. strrev  (Reverse string)\n");
        printf("6. strchr / strstr (Find char / substring)\n");
        printf("0. Exit\n");
        printf("Enter choice: ");

        if (scanf("%d", &choice) != 1) {
            clear_stdin();
            printf("Invalid input. Enter a number.\n");
            continue;
        }
        clear_stdin();

        if (choice == 0) {
            break;
        }

        switch (choice) {
            case 1:
                printf("Enter a string: ");
                read_line(s1, sizeof(s1));
                printf("Length (strlen): %zu\n", strlen(s1));
                break;

            case 2:
                printf("Enter source string: ");
                read_line(s1, sizeof(s1));
                strcpy(dest, s1);
                printf("Copied string (strcpy): %s\n", dest);
                break;

            case 3:
                printf("Enter first string: ");
                read_line(s1, sizeof(s1));
                printf("Enter second string to append: ");
                read_line(s2, sizeof(s2));
                if (strlen(s1) + strlen(s2) < sizeof(s1)) {
                    strcat(s1, s2);
                    printf("Concatenated (strcat): %s\n", s1);
                } else {
                    printf("Buffer too small for concatenation.\n");
                }
                break;

            case 4: {
                printf("Enter first string: ");
                read_line(s1, sizeof(s1));
                printf("Enter second string: ");
                read_line(s2, sizeof(s2));
                int cmp = strcmp(s1, s2);
                if (cmp == 0) {
                    printf("strcmp result: 0 (strings are equal)\n");
                } else if (cmp < 0) {
                    printf("strcmp result: %d (\"%s\" comes before \"%s\")\n", cmp, s1, s2);
                } else {
                    printf("strcmp result: %d (\"%s\" comes after \"%s\")\n", cmp, s1, s2);
                }
                break;
            }

            case 5:
                printf("Enter a string: ");
                read_line(s1, sizeof(s1));
                reverse_string(s1);
#ifdef _WIN32
                /* strrev() is available in MSVC / MinGW string.h on Windows */
                printf("Reversed string: %s\n", s1);
#else
                printf("Reversed string: %s\n", s1);
#endif
                break;

            case 6: {
                char ch;
                printf("Enter main string: ");
                read_line(s1, sizeof(s1));
                printf("Enter character to search (strchr): ");
                if (scanf(" %c", &ch) == 1) {
                    clear_stdin();
                    char *p_ch = strchr(s1, ch);
                    if (p_ch != NULL) {
                        printf("Character '%c' found at index %td.\n", ch, p_ch - s1);
                    } else {
                        printf("Character '%c' not found.\n", ch);
                    }
                } else {
                    clear_stdin();
                }

                printf("Enter substring to search (strstr): ");
                read_line(s2, sizeof(s2));
                char *p_sub = strstr(s1, s2);
                if (p_sub != NULL) {
                    printf("Substring \"%s\" found at index %td.\n", s2, p_sub - s1);
                } else {
                    printf("Substring \"%s\" not found.\n", s2);
                }
                break;
            }

            default:
                printf("Invalid choice.\n");
                break;
        }
    }

    return 0;
}
