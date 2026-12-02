#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int secret, guess, tries = 0;

    srand((unsigned int)time(NULL));
    secret = rand() % 100 + 1;

    printf("Guess the number from 1 to 100!\n");

    do {
        printf("Your guess: ");

        if (scanf("%d", &guess) != 1) {
            printf("Please enter a whole number.\n");
            return 1;
        }

        tries++;

        if (guess < secret) {
            printf("Too low! Try again.\n");
        } else if (guess > secret) {
            printf("Too high! Try again.\n");
        } else {
            printf("You got it in %d tries!\n", tries);
        }
    } while (guess != secret);

    return 0;
}
