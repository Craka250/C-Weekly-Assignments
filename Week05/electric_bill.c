#include <stdio.h>

double calculateElectricBill(double units) {

    if (units <= 100) {
        return units * 10;
    }
    else if (units <= 200) {
        return (100 * 10) + ((units - 100) * 15);
    }
    else {
        return (100 * 10) + (100 * 15)
             + ((units - 200) * 20);
    }
}

int main(void) {
    double units;
    double bill;

    printf("Enter electricity units consumed: ");

    if (scanf("%lf", &units) != 1 || units < 0) {
        printf("Invalid units.\n");
        return 1;
    }

    bill = calculateElectricBill(units);

    printf("Total electricity bill: KSh. %.2f\n", bill);

    return 0;
}
