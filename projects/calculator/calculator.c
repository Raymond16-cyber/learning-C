#include <stdio.h>

int main ()
{
    double first_num = 0.0f;
    char operator = '\0';
    double second_num = 0.0f;
    double result = 0.0f;

    printf("This is a Calculator program!!!\n");

    printf("Enter your first number: \n");
    scanf("%lf", &first_num);
    printf("Enter your operator(+ - * /): \n");
    scanf(" %c", &operator); // adding spce b4 %c helps to ignore the white space(new line in input buffer).
    printf("Enter your second number: \n");
    scanf("%lf", &second_num);


    switch(operator){
        case '+':
            result = first_num + second_num;
            break;
        case '-':
            result = first_num - second_num;
            break;
        case '*':
            result = first_num * second_num;
            break;
        case '/':
            if(second_num == 0){
                printf("You cant divide by 0 \n");
            }
            result = first_num / second_num;
            break;
        default:
            printf("Invalid Operator)");
    }



    printf("Result %.4lf", result);
    return 0; 
}