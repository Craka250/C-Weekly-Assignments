#include <stdio.h>

int main(void) {
    double units;
    double bill;

    printf("Enter water units consumed: ");

    if (scanf("%lf", &units) != 1 || units < 0) {
        printf("Invalid number of units.\n");
        return 1;
    }

    if (units <= 30) {
        bill = units * 20;
    }
    else if (units <= 60) {
        bill = (30 * 20) + ((units - 30) * 25);
    }
    else {
        bill = (30 * 20) + (30 * 25)
             + ((units - 60) * 30);
    }

    printf("Total water bill: %.2f KES\n", bill);

    return 0;
}
