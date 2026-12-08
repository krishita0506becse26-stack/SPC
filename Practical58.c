/*
 * Program: hello_c.c
 * Purpose: Prints "Hello, C!" to the screen and demonstrates basic C syntax,
 *          comments, and the main() function.
 */

#include <stdio.h> // Preprocessor directive for standard I/O functions (printf)

/*
 * Experiment 1: Standard entry point
 * 'int' means main() returns an integer status code to the operating system.
 * 'void' inside parentheses means main() takes no command-line arguments.
 */
int main(void) {
    // Print text to standard output; '\n' moves the cursor to a new line
    printf("Hello, C!\n");

    /*
     * Experiment 2: Multiple statements & basic syntax
     * - Every statement ends with a semicolon (;)
     * - Blocks of code are grouped inside curly braces { ... }
     * - C is case-sensitive: 'Printf' or 'Main' would cause a compiler error
     */
    printf("Experimenting with main() and basic syntax.\n");

    // Return 0 to indicate the program finished without errors
    return 0;
}

/*
 * Experiment 3 (Try it yourself):
 * - Change `int main(void)` to `int main()` -> still valid in C (unspecified parameters).
 * - Change `int main(void)` to `void main(void)` -> non-standard in hosted C;
 *   compilers like GCC with `-Wall` warn that main's return type should be `int`.
 * - Remove `return 0;` -> modern C (C99 and later) implicitly returns 0 from main(),
 *   though writing `return 0;` explicitly is clear and good practice.
 */
