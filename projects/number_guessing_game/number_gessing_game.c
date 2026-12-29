#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    srand(time(NULL));
    int min_number = 1;
    int max_number = 20;
    int picked = 0;

    int random_number = rand() % (max_number - min_number + 1) + min_number;

    printf("Guess a number correctly from %d to %d: ", min_number, max_number);
    
    
    while(picked != random_number){
        scanf("%d",&picked);
        if(picked != random_number){
            printf("Wrong guess, try again: ");
            continue;
        }
        else{
            printf("You guessed right!!");
            break;
        }
    }
    return 0;
}