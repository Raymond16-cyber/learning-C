#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    srand(time(NULL));
    int guess = 0;
    int tries = 3;
    int min_number = 1;
    int max_number = 20;

    int random_number = (rand() % (max_number - min_number + 1)) + min_number;

    printf("#######-------NUMBER GUESSING GAME--------#######\n");
    printf("You start off with %d tries\n",tries);
    
    printf("Guess a number correctly from %d to %d: ", min_number, max_number);
    while(guess != random_number & tries != 0){
        scanf("%d",&guess);
        if(guess != random_number){
            if(tries == 1){
                printf("You have failed the number guessing game...(cries)");
                break;
            }else{
                tries--;
                if(guess > random_number){
                    printf("Wrong guess, Your answer is too high!!");
                    printf(" You have %d tries left \n",tries);
                    printf("Try again: ");
                    continue;
                }
                if(guess < random_number){
                    printf("Wrong guess, Your answer is too low!!");
                    printf(" You have %d tries left \n",tries);
                    printf("Try again: ");
                    continue;

                }
            }
        }
        else{
            printf("You guessed right!!");
            break;
        }
    }
    return 0;
}