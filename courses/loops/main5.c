#include <stdio.h>
#include <windows.h>


//------LOOPS------/
int main()
{
    // ---WHILE LOOPS----/
    // int i = 0;
    // printf("Enter a number greater than 0: ");
    // scanf("%d",&i);
    // while(i == 0){
    //     printf("The number inputted is not gretaer than 0");
    //     i++;
    // };

    //----FOR......LOOPS------/
    // for(int i = 10; i > 0; i--){
    //     Sleep(1000); // sleep function provided from the windows library, prividing a sleep of 1s
    //     printf("%d\n",i);
    // }
    // printf("MERRY CHRISTMAS!!!");

    for(int i = 0, j = 999; i < 10; i++,j--){  //You can use comma for multiple things in a loop's arguements
        Sleep(1000);
        printf("%d.....%d\n",i,j);
    }
}