#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Generating a Pseudo-random number between the min_number and max_number
int main ()
{
    // printf("%d",rand()); //Gives us the exact same number everytime!
    srand(time(NULL));
    // printf("%d\n", rand()); // Generates a random number using the current time as a seed.
    // printf("%d", RAND_MAX); // Outputting the highest random number that can be generated.

    int min_number = 50;
    int max_number = 100;
    int randomNumber = (rand() % (max_number - min_number)) + min_number;
    printf("%d",randomNumber);
    return 0;
}