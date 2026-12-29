#include <stdio.h>
#include <math.h>
#include <stdlib.h> // For rand>>generating random numbers
#include <stdbool.h>

//Functions
int squarefunc(int num) //since we're returning a whole number, replace void with int
{
    int result = num * num;
    return result; // when returning value, you should also specify the data type.
}

bool check_age(int age)
{
    return age >= 18 ? true : false;
}

int main () 
{
    int x = 9;
    int y = sqrt(x);
    int z = -3;
    int a = abs(z); // other math functions are: sin(x), cos(x), log(x), pow(x,y)...

    int init_square = squarefunc(3);
    bool isOlderThan18 = check_age(18);
    

    printf("square of the num using square func: %d\n", init_square);
    printf("Is User older than 18?: %d",isOlderThan18);

    // printf("the square root of %d is %d\n", x,y);
    // printf("the absolute value of %d is %d", z,a);

}