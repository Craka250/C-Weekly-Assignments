#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int secretNumber;
    int guess;
    int attempts = 0;

    srand((unsigned int) time(NULL));

    secretNumber = rand() % 20 + 1;

    printf("Guess the secret number (1-20).\n");

    do {
        printf("Enter your guess: ");

        if (scanf("%d", &guess) != 1) {
            printf("Please enter a valid whole number.\n");
            return 1;
        }

        attempts++;

        if (guess > secretNumber) {
            printf("Too high!\n");
        }
        else if (guess < secretNumber) {
            printf("Too low!\n");
        }
        else {
            printf("Congratulations!\n");
            printf("Total attempts: %d\n", attempts);
        }

    } while (guess != secretNumber);

    return 0;
}
