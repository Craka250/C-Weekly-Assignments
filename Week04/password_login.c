#include <stdio.h>

int main(void) {
    int password;

    do {
        printf("Enter password: ");

        if (scanf("%d", &password) != 1) {
            printf("Please enter a numeric password.\n");
            return 1;
        }

        if (password != 1234) {
            printf("Incorrect password. Try again.\n");
        }

    } while (password != 1234);

    printf("Access Granted\n");

    return 0;
}
