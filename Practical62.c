/*write a program to demonstrate
different data and type modifiers.
Print sizes using sizeof() and perform
sample arithmetic operations.*/

#include <stdio.h>

int main(void) {
    /* Signed and unsigned integer modifiers */
    signed char sc = -65;
    unsigned char uc = 200;

    short int s_num = -1200;
    unsigned short int us_num = 65000;

    int i_num = -25;
    unsigned int ui_num = 4000000000U;

    long int l_num = 100000L;
    unsigned long int ul_num = 3000000000UL;

    long long int ll_num = -9000000000000LL;
    unsigned long long int ull_num = 18000000000000000000ULL;

    /* Floating-point types and long double modifier */
    float f_num = 12.5f;
    double d_num = 45.75;
    long double ld_num = 123.456789L;

    printf("=== Data Type Sizes (in bytes) ===\n");
    printf("signed char        : %zu byte(s)\n", sizeof(sc));
    printf("unsigned char      : %zu byte(s)\n", sizeof(uc));
    printf("short int          : %zu byte(s)\n", sizeof(s_num));
    printf("unsigned short int : %zu byte(s)\n", sizeof(us_num));
    printf("int                : %zu byte(s)\n", sizeof(i_num));
    printf("unsigned int       : %zu byte(s)\n", sizeof(ui_num));
    printf("long int           : %zu byte(s)\n", sizeof(l_num));
    printf("unsigned long int  : %zu byte(s)\n", sizeof(ul_num));
    printf("long long int      : %zu byte(s)\n", sizeof(ll_num));
    printf("unsigned long long : %zu byte(s)\n", sizeof(ull_num));
    printf("float              : %zu byte(s)\n", sizeof(f_num));
    printf("double             : %zu byte(s)\n", sizeof(d_num));
    printf("long double        : %zu byte(s)\n", sizeof(ld_num));

    printf("\n=== Sample Arithmetic Operations ===\n");
    /* Integer division truncates decimals; cast to double for exact fraction */
    int a = 17, b = 4;
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b (integer division) = %d\n", a / b);
    printf("a %% b (remainder)        = %d\n", a % b);
    printf("(double)a / b (exact)    = %.4f\n", (double)a / b);

    /* Mixed unsigned and floating-point arithmetic */
    unsigned int u1 = 10U, u2 = 25U;
    printf("u2 - u1 (unsigned)       = %u\n", u2 - u1);
    printf("f_num * 2.0f + d_num     = %.2f\n", f_num * 2.0f + d_num);
    printf("ld_num / 3.0L            = %.6Lf\n", ld_num / 3.0L);

    return 0;
}
