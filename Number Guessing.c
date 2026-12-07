#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int read_guess(void) {
    int guess;
    int result;
    while (1) {
        result = scanf("%d", &guess);
        if (result == 1 && guess >= 1 && guess <= 10) {
            return guess;
        }
        if (result != 1) {
            /* Not a number: discard the bad input so scanf can try again */
            int c;
            while ((c = getchar()) != '\n' && c != EOF) {
            }
        }
        printf("Please enter a whole number from 1 to 10: ");
    }
}

int main(void) {
    int secret, guess;
    srand(time(0));
    secret = rand() % 10 + 1;

    printf("Enter a random number: ");
    guess = read_guess();
    while (secret != guess) {
        if (secret < guess) {
            printf("Wrong! The guessed number is larger than your secret number :) \n");
        } else {
            printf("\nWrong! The guessed number is smaller than your secret number :)\n");
        }
        printf("Generate again: ");
        guess = read_guess();
    }
    printf("\n===== You have finally guessed the correct number :( ======");
    return 0;
}
