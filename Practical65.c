/*#include <stdio.h>
#include <math.h>

int main(void) {
    double u, a, t, V, S;
    double b, p, H;

    /* (i) V = u + at  and  (ii) S = ut + (1/2)at^2 */
    printf("Enter initial velocity (u), acceleration (a), and time (t): ");
    if (scanf("%lf %lf %lf", &u, &a, &t) != 3) {
        return 1;
    }

    V = u + a * t;
    S = u * t + 0.5 * a * t * t;   /* Use 0.5 instead of 1/2 to avoid integer division */

    printf("\n(i)  V = u + at           = %.2f\n", V);
    printf("(ii) S = ut + (1/2)at^2   = %.2f\n\n", S);

    /* (iv) H = sqrt(b^2 + p^2) */
    printf("Enter base (b) and perpendicular (p): ");
    if (scanf("%lf %lf", &b, &p) != 2) {
        return 1;
    }

    H = sqrt(b * b + p * p);

    printf("\n(iv) H = sqrt(b^2 + p^2)  = %.2f\n", H);

    return 0;
}*/

