#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>

int getUserChoice(int choice)
{
    printf("Choose an option:\n 1. ROCK\n 2. PAPER\n 3. SCISSORS\n"); 
    printf("Enter your choice mate: ");
    scanf("%d", &choice);
    return choice;
}

int getComputerChoice()
{
    
    srand(time(NULL));

    int min_num = 1;
    int max_num = 3;
    int computer_choice = rand() % max_num + 1;
    return computer_choice;
}

int main()
{
    int choice = 0;
    int computer_choice = getComputerChoice();
    char continue_again = 'y';
    
    
    printf("*** ROCK <---> PAPER <---> SCISSORS ***\n");
    int user_choice = getUserChoice(choice);

        printf(".");
        Sleep(500);
        printf("..");
        Sleep(500);
        printf("...");
        Sleep(500);
        printf("....");
        Sleep(500);
        printf("...");
        Sleep(500);
        printf("..");
        Sleep(500);
        printf("."); 
        Sleep(500);
        
    switch(user_choice){
        case 1:
            switch(computer_choice){
                case 1:
                    printf("It's a draw!");
                    break;
                case 2:
                    printf("You lost!");
                    break;
                case 3:
                    printf("You lost!");
                    break;
            }
            break;
        case 2:
            switch(computer_choice){
                case 1:
                    printf("You won!");
                    break;
                case 2:
                    printf("It's a draw!");
                    break;
                case 3:
                    printf("You lost!");
                    break;
            }
            break;
        case 3:
            switch(computer_choice){
                case 1:
                    printf("You won!");
                    break;
                case 2:
                    printf("You won!");
                    break;
                case 3:
                    printf("It's a draw!!");
                    break;
            }
            break;
}


    // printf("%d, %d",user_choice,computer_choice);



    return 0;
}