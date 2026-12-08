/*Write the following programs using switch
case statement:
(i) TO check that an input alphabet is
vowel or consonant
(ii) To check wh eth er a n umber is
ositi
ve or zero*/

#include <stdio.h>

int main(void) {
    char ch;

    printf("Enter an alphabet: ");
    if (scanf(" %c", &ch) != 1) {
        return 1;
    }

    if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')) {
        switch (ch) {
            case 'a': case 'e': case 'i': case 'o': case 'u':
            case 'A': case 'E': case 'I': case 'O': case 'U':
                printf("'%c' is a vowel.\n", ch);
                break;
            default:
                printf("'%c' is a consonant.\n", ch);
                break;
        }
    } else {
        printf("'%c' is not an alphabet character.\n", ch);
    }

    return 0;
}
