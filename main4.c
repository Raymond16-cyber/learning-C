#include <stdio.h>

// Function prototypes
int greeting_spongebob_num(int age);
void salutation(void); // Uisng void when not accepting any arguement(s) is preferable

int main()
{
    salutation();
    int age = greeting_spongebob_num(12);

    printf("Your age has been passed to the greet function for your age: %d\n",age);
}

int greeting_spongebob_num(int age){
    printf("So you're %d year(s) old?\n",age);
    return age;
}

void salutation(){
    printf("Hello There!!!!\n");
}