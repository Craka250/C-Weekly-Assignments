#include <stdio.h>

int main(void) {
    int age;
    double annualIncome;

    printf("Enter your age: ");
    if (scanf("%d", &age) != 1 || age < 0) {
        printf("Invalid age.\n");
        return 1;
    }

    printf("Enter your annual income (KES): ");
    if (scanf("%lf", &annualIncome) != 1 || annualIncome < 0) {
        printf("Invalid income.\n");
        return 1;
    }

    if (age >= 21 && annualIncome >= 21000) {
        printf("Congratulations you qualify for a loan.\n");
    } else {
        printf("Unfortunately, we are unable to offer you a loan at this time.\n");
    }

    return 0;
}
