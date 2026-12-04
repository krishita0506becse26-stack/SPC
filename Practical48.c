/*An electricity board charges customers according to the following slabs:

First 100 units: Rs 5 per unit

Next 100 units (101 to 200): Rs 7 per unit

Next 100 units (201 to 300): Rs 10 per unit

Above 300 units: Rs 12 per unit

A fixed meter charge of Rs 50 is added to every bill. Read the units consumed and use an else-if ladder to calculate the total bill.*/

#include <stdio.h>

int main() {
    int units;
    float bill = 50.0; // Fixed meter charge

    printf("Enter total units consumed: ");
    scanf("%d", &units);

    if (units < 0) {
        printf("Invalid input! Units cannot be negative.\n");
        return 1;
    }

    if (units <= 100) {
        bill += units * 5;
    } else if (units <= 200) {
        bill += (100 * 5) + ((units - 100) * 7);
    } else if (units <= 300) {
        bill += (100 * 5) + (100 * 7) + ((units - 200) * 10);
    } else {
        bill += (100 * 5) + (100 * 7) + (100 * 10) + ((units - 300) * 12);
    }

    printf("Total electricity bill: Rs %.2f\n", bill);

    return 0;
}
