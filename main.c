#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int secretNumber, guess, attempts = 0;
    int maxRange, maxTries, choice;
    int playAgain = 1;

    // Seed the random number generator
    srand(time(0));

    printf("=========================================\n");
    printf("   NUMBER GUESSING GAME (C MINI PROJECT) \n");
    printf("=========================================\n");

    while (playAgain == 1) {
        attempts = 0;

        // Difficulty Menu
        printf("\nSelect Difficulty Level:\n");
        printf("1. Easy   (1 to 50  - 10 Tries)\n");
        printf("2. Medium (1 to 100 - 7 Tries)\n");
        printf("3. Hard   (1 to 200 - 5 Tries)\n");
        printf("Enter your choice (1-3): ");
        scanf("%d", &choice);

        if (choice == 1) {
            maxRange = 50;
            maxTries = 10;
        } else if (choice == 3) {
            maxRange = 200;
            maxTries = 5;
        } else {
            maxRange = 100;
            maxTries = 7;
        }

        // Generate random number between 1 and maxRange
        secretNumber = (rand() % maxRange) + 1;

        printf("\nI have chosen a secret number between 1 and %d.\n", maxRange);
        printf("You have %d attempts to guess it!\n", maxTries);

        // Main Game Loop
        while (attempts < maxTries) {
            printf("\nAttempt %d/%d - Enter your guess: ", attempts + 1, maxTries);
            scanf("%d", &guess);
            attempts++;

            if (guess == secretNumber) {
                printf("\nCONGRATULATIONS! You guessed %d in %d attempts!\n", secretNumber, attempts);
                break;
            } else if (guess < secretNumber) {
                printf(">> Too LOW! Try a higher number.\n");
            } else {
                printf(">> Too HIGH! Try a lower number.\n");
            }

            if (attempts == maxTries) {
                printf("\nGAME OVER! You ran out of tries. The secret number was %d.\n", secretNumber);
            }
        }

        printf("\nDo you want to play again? (1 = Yes, 0 = No): ");
        scanf("%d", &playAgain);
    }

    printf("\nThanks for playing!\n");
    return 0;
}
