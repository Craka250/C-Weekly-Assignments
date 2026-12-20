#include <stdio.h>

int main(void) {
    double height;
    double bankBalance;
    char phoneNumber[30];

    printf("Enter your height in metres: ");
    if (scanf("%lf", &height) != 1 || height <= 0) {
        printf("Invalid height.\n");
        return 1;
    }

    printf("Enter your bank balance (KES): ");
    if (scanf("%lf", &bankBalance) != 1 || bankBalance < 0) {
        printf("Invalid bank balance.\n");
        return 1;
    }

    printf("Enter your phone number: ");
    if (scanf("%29s", phoneNumber) != 1) {
        printf("Invalid phone number.\n");
        return 1;
    }

    printf("\n--- Your Details ---\n");
    printf("Height: %.2f metres\n", height);
    printf("Bank Balance: KES %.2f\n", bankBalance);
    printf("Phone Number: %s\n", phoneNumber);

    return 0;
}
