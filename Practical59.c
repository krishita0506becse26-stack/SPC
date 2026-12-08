/*
 * Demonstrates #include, #define constants and function-like macros,
 * and how comments are stripped during preprocessing.
 */
#include <stdio.h>

#define GREETING "Hello from C preprocessor!"
#define RADIUS 5
#define PI 3.14159
#define AREA_CIRCLE(r) ((PI) * (r) * (r))

/* This entire block comment is removed before the compiler sees the code. */
int main(void) {
    // Single-line comments are also stripped in the preprocessor stage.
    double area = AREA_CIRCLE(RADIUS);

    printf("%s\n", GREETING);
    printf("Radius: %d\n", RADIUS);
    printf("Circle area: %.2f\n", area);

    /*
     * Note on comments vs. macros:
     * Comments cannot be glued into tokens using ##, and text inside quotes
     * like "// not a comment" is treated as part of a string literal.
     */
    printf("// This slash-slash is inside quotes, not a comment.\n");

    return 0;
}
