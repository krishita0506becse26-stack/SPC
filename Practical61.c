/*eclare variables Of different types (int,
float, char) and Constants. Assign values
and print them. Experiment with naming
conventions and sc OIZ*/

#include <stdio.h>

#define MAX_SCORE 100        /* Macro constant: UPPER_SNAKE_CASE by convention */

int global_count = 10;     /* File scope: accessible throughout this file */

int main(void) {
    /* Naming convention: lower_snake_case is standard for variables and functions */
    int student_age = 19;
    float gpa_value = 8.75f;
    char grade_letter = 'A';

    /* Typed constant: 'const' makes the variable read-only after initialization */
    const int passing_marks = 40;

    printf("--- Outer (main) Scope ---\n");
    printf("Age: %d, GPA: %.2f, Grade: %c\n", student_age, gpa_value, grade_letter);
    printf("Global count: %d, Passing marks: %d, Max score: %d\n\n",
           global_count, passing_marks, MAX_SCORE);

    /* Inner block scope: starts a new lifetime and visibility region */
    {
        int block_only_var = 42;     /* Exists ONLY inside these curly braces */
        int global_count = 99;       /* Shadows (hides) outer global_count here */
        float gpa_value = 9.20f;     /* Shadows outer gpa_value inside this block */

        printf("--- Inner Block Scope ---\n");
        printf("Inner block_only_var: %d\n", block_only_var);
        printf("Shadowed global_count: %d\n", global_count);
        printf("Shadowed gpa_value: %.2f\n\n", gpa_value);
    }

    /* Outside the inner block: inner variables are gone, outer values remain intact */
    printf("--- Back in Outer Scope ---\n");
    printf("Outer global_count: %d\n", global_count);
    printf("Outer gpa_value: %.2f\n", gpa_value);
    /* printf("%d\n", block_only_var); -> Compiler error: out of scope */

    return 0;
}
