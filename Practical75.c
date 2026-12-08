/*Experiment With auto, static, register,
and extern variables*/

#include <stdio.h>

extern int shared_count;
int shared_count = 10;

void demo_storage_classes(void) {
    auto int a_var = 5;
    static int s_var = 0;
    register int r_var = 2;

    a_var += 1;
    s_var += 10;
    r_var *= 3;

    printf("auto     : %d\n", a_var);
    printf("static   : %d\n", s_var);
    printf("register : %d\n", r_var);
    printf("extern   : %d\n\n", shared_count);
}

int main(void) {
    for (int i = 1; i <= 3; i++) {
        printf("--- Call %d ---\n", i);
        demo_storage_classes();
        shared_count += 5;
    }

    return 0;
}
