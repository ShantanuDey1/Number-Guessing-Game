#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int main(void) {
    
    int secret, guess;
    srand(time(0));

    secret = rand() % 100 + 1;

    printf("Enter a random number: ");
    scanf("%d", &guess);
    while(secret != guess){
        if(secret < guess){
        printf("Wrong! The guessed number is larger that your secret number :) \n");
        printf("Generate again: ");
        scanf("%d", &guess);
        }
        else if(secret > guess){
        printf("\nWrong! The guessed number is smaller that your secret number :)\n");
        printf("Generate again: ");
        scanf("%d", &guess);
            
        
        }
    }
    printf("\n===== You have finally guessed the correct number :( ======");
    return 0;
        
    }
