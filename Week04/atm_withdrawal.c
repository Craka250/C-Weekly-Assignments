#include <stdio.h>

int main(void) {
    double balance;
    double withdrawal;

    printf("Enter starting account balance (KES): ");

    if (scanf("%lf", &balance) != 1) {
        printf("Invalid balance.\n");
        return 1;
    }

    while (balance > 0) {
        printf("\nCurrent balance: KES %.2f\n", balance);

        printf("Enter amount to withdraw (KES): ");

        if (scanf("%lf", &withdrawal) != 1 || withdrawal <= 0) {
            printf("Enter a valid withdrawal amount.\n");
            return 1;
        }

        balance = balance - withdrawal;

        printf("Updated balance: KES %.2f\n", balance);
    }

    printf("\nATM session ended.\n");

    return 0;
}
