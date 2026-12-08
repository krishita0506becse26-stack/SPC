/*Write a program using ternary operator
to find the maximum Of three numbers.
Perform type casting between int, float,
and char types*/

#include <stdio.h>

int main(void) {
    int a, b, c, max_int;

    printf("Enter three integers: ");
    if (scanf("%d %d %d", &a, &b, &c) != 3) {
        return 1;
    }

    /* Nested ternary operator: condition ? value_if_true : value_if_false */
    max_int = (a >= b) ? ((a >= c) ? a : c)
                       : ((b >= c) ? b : c);

    printf("Maximum of %d, %d, and %d = %d\n\n", a, b, c, max_int);

    /* Type casting between int, float, and char */
    printf("=== Type Casting Examples ===\n");

    /* 1. int -> float (explicit cast avoids integer division truncation) */
    float avg_float = (float)max_int / 3.0f;
    printf("int (%d) divided by 3 cast to float: %.2f\n", max_int, avg_float);

    /* 2. float -> int (truncates fractional part toward zero) */
    float price = 99.87f;
    int truncated_price = (int)price;
    printf("float (%.2f) cast to int (truncated): %d\n", price, truncated_price);

    /* 3. int -> char (converts numeric value to corresponding ASCII character) */
    int ascii_code = 65; /* 'A' in ASCII */
    char ch_from_int = (char)ascii_code;
    printf("int (%d) cast to char: '%c'\n", ascii_code, ch_from_int);

    /* 4. char -> int (retrieves numeric ASCII/character code) */
    char letter = 'z';
    int ascii_from_char = (int)letter;
    printf("char ('%c') cast to int (ASCII code): %d\n", letter, ascii_from_char);

    /* 5. char -> float (via numeric value, then formatted as float) */
    float char_as_float = (float)letter;
    printf("char ('%c') cast to float: %.1f\n", letter, char_as_float);

    return 0;
}
