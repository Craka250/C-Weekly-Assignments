#include <stdio.h>
#include <math.h>

int main(void) {
    double principal;
    double time;
    double rate;
    double amount;

    printf("Enter principal amount (KES): ");
    if (scanf("%lf", &principal) != 1 || principal < 0) {
        printf("Invalid principal amount.\n");
        return 1;
    }

    printf("Enter time in years: ");
    if (scanf("%lf", &time) != 1 || time < 0) {
        printf("Invalid time.\n");
        return 1;
    }

    printf("Enter annual interest rate: ");
    if (scanf("%lf", &rate) != 1 || rate < 0) {
        printf("Invalid rate.\n");
        return 1;
    }

    amount = principal * pow(1 + rate / 100, time);

    printf("Compound Interest: KES %.2f\n", amount - principal);
    printf("Total Amount: KES %.2f\n", amount);

    return 0;
}
