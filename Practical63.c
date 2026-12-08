/*mplement a program to perform
relational, logical,
arithmetic ,
assignment, increment/decrement, and
bitwise operations. Display results
clearl .*/

#include <stdio.h>

int main(void) {
    int a = 12, b = 5;
    int x, y;

    printf("=== 1. Arithmetic Operators (a = %d, b = %d) ===\n", a, b);
    printf("a + b  = %d\n", a + b);
    printf("a - b  = %d\n", a - b);
    printf("a * b  = %d\n", a * b);
    printf("a / b  = %d\n", a / b);
    printf("a %% b  = %d\n\n", a % b);

    printf("=== 2. Relational Operators (1 = true, 0 = false) ===\n");
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);
    printf("a >= b : %d\n", a >= b);
    printf("a <= b : %d\n\n", a <= b);

    printf("=== 3. Logical Operators (1 = true, 0 = false) ===\n");
    int cond1 = (a > 10);   /* 1 */
    int cond2 = (b > 10);   /* 0 */
    printf("cond1 (a > 10) = %d, cond2 (b > 10) = %d\n", cond1, cond2);
    printf("cond1 && cond2 (AND) : %d\n", cond1 && cond2);
    printf("cond1 || cond2 (OR)  : %d\n", cond1 || cond2);
    printf("!cond1         (NOT) : %d\n\n", !cond1);

    printf("=== 4. Assignment Operators ===\n");
    x = a;          printf("x = a   -> x = %d\n", x);
    x += b;         printf("x += b  -> x = %d\n", x);
    x -= 3;         printf("x -= 3  -> x = %d\n", x);
    x *= 2;         printf("x *= 2  -> x = %d\n", x);
    x /= 4;         printf("x /= 4  -> x = %d\n", x);
    x %%= 5;        printf("x %%= 5  -> x = %d\n\n", x);

    printf("=== 5. Increment / Decrement Operators ===\n");
    x = 10;
    printf("Start x = %d\n", x);
    printf("Post-increment x++ : %d (now x = %d)\n", x++, x);
    printf("Pre-increment  ++x : %d (now x = %d)\n", ++x, x);
    printf("Post-decrement x-- : %d (now x = %d)\n", x--, x);
    printf("Pre-decrement  --x : %d (now x = %d)\n\n", --x, x);

    printf("=== 6. Bitwise Operators (using unsigned int for clean shifts) ===\n");
    unsigned int u1 = 12U;   /* Binary: 0000 1100 */
    unsigned int u2 = 5U;    /* Binary: 0000 0101 */
    printf("u1 = %u, u2 = %u\n", u1, u2);
    printf("u1 & u2  (Bitwise AND)        : %u\n", u1 & u2);
    printf("u1 | u2  (Bitwise OR)         : %u\n", u1 | u2);
    printf("u1 ^ u2  (Bitwise XOR)        : %u\n", u1 ^ u2);
    printf("~u1      (Bitwise NOT)        : %u\n", ~u1);
    printf("u1 << 2  (Left shift by 2)    : %u\n", u1 << 2);
    printf("u1 >> 1  (Right shift by 1)   : %u\n", u1 >> 1);

    y = 12;
    y &= 5;         printf("y &= 5   (Bitwise AND assign) : %d\n", y);
    y |= 2;         printf("y |= 2   (Bitwise OR assign)  : %d\n", y);
    y ^= 1;         printf("y ^= 1   (Bitwise XOR assign) : %d\n", y);
    y <<= 1;        printf("y <<= 1  (Left shift assign)  : %d\n", y);
    y >>= 1;        printf("y >>= 1  (Right shift assign) : %d\n", y);

    return 0;
}
