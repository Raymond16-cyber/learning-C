#include <stdio.h>

//Functions
void HappyBirthday(char name[], int age)
{
    printf("Happy birthday to you!!\n");
    printf("Happy birthday to you!!\n");
    printf("Happy birthday Dear %s!!\n", name);
    printf("Happy %dth birthday!!",age);

}


int main()
{
    char name[] = "\0";
    int age;

    printf("Enter your name: \n");
    scanf("%s", &name);
    printf("Enter your age: \n");
    scanf("%d", &age);

    HappyBirthday(name, age);
    return 0;
}