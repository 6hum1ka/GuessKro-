#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int secret, guess, tries = 0;

    srand((unsigned int)time(NULL));
    secret = (rand() % 50) + 1; /* Pick a number from 1 to 50 */

    printf("Guess the number (1 to 50)!\n");

    while (1) {
        printf("Your guess: ");
        if (scanf("%d", &guess) != 1) {
            printf("Please enter a valid number.\n");
            while (getchar() != '\n'); /* Clear invalid input */
            continue;
        }

        tries++;

        if (guess < secret) {
            printf("Too low! Try again.\n");
        } else if (guess > secret) {
            printf("Too high! Try again.\n");
        } else {
            printf("Nice! You got it in %d tries.\n", tries);
            break;
        }
    }

    return 0;
}