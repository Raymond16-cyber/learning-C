#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int getUserChoice(int choice)
{
    printf("Choose an option:\n 1. ROCK\n 2. PAPER\n 3. SCISSORS\n"); 
}

// int getComputerChoice(int choice)
// {
    
// }

int main()
{
    getUserChoice(1);
    printf("*** ROCK<-->PAPER<-->SCISSORS ***");

    return 0;
}