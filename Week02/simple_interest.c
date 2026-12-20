#include <stdio.h>

int main(void) {
    double principal;
    double time;
    double rate;
    double interest;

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

    interest = (principal * time * rate) / 100;

    printf("Simple Interest: KES %.2f\n", interest);
    printf("Total Amount: KES %.2f\n", principal + interest);

    return 0;
}
