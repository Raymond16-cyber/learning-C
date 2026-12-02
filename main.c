#include <stdio.h> // Allows us make use of the standard Input/Output library. A header file letting us diplay text on the screen
#include <stdbool.h> //Thois header file allows use make use of the 'bool' variable, working with booleans

int main()
{
    /*-----------VARIABLES---------*/
    char name_first_letter = 'R'; //Couldn't write 'Raymond' completely because it exceeds int's 4 byte charater size. It stores a single character
    char name[] = "Raymond"; // using array of characters is just like strings in other programming languages, holding more than one value
    int age = 18;
    int year = 2026;
    int semesters = 10; //note that 'int' cant hold decimal values
    float gpa = 5.0; // You can only have 6-7 valus after the '.' in floats, but in cases where you want more precision, make use of 'double' instead of 'float'
    double pi = 3.14159265358979;
    double eulers_number = 2.7182818284590;
    bool isOnline = true; //This is a binary true=1 and false=0. Can be used in if..statements,e.t.c.They use up 1 byte



    printf("Hello there! My name starts with %c******. Well my name is %s 😀\n",name_first_letter, name);
    printf("I am %d years old\n", age); /* using %d as a format specifier helps us access the variable within the printf function for 'integers,digits' */
    printf("The year is %d\n", year);
    printf("I would be having %d semsters through my stay in BellsTech\n", semesters);
    printf("This semester, I would be having a perfect %.1f gap score\n", gpa); /* '%f is a format specifier for float value, '.1' is used for precision(how many digits to display)*/
    printf("Fun fact! Did you know the value of pi is %.15lf\n", pi); /* '%lf is a format specifier for long float value, '.15' is used for precision, in cases where the variable values aren't up to the precision, extra zeros are added*/
    printf("Also, Euler's number is %.15lf\n", eulers_number); 

    // If statement
    if(isOnline){
        printf("And I am Online\n");
    }else{
        printf("Sorry! offline at the moment\n");
    }

    /* -----------FORMAT SPECIFIERS------------*/
    
    //WIDTH--> Sets the width of the output
    int num1 = 1;
    int num2 = 10;
    int num3 = -100;
    
    printf("%3d\n",num1); //adding 3 before 'd' suggests that output must be 3 characters wide,if value is less than width, white spaces are added before the value and white spaces are added after the vlaue when using '-3'
    printf("%-3d\n",num2);
    printf("%5d\n",num3);
    printf("%05d\n",num1); //Adds leading zeros
    printf("%+d\n",num1); //If number is postive, logs a +ve number
    printf("%+d\n",num2); //If number is negative, logs a -ve number
    printf("%+d\n\n",num3); 
    
    // PRECISION-->
    float price1 = 19.99;
    float price2 = 1.5;
    float price3 = -100.00;
    
    printf("%10.2f\n",price1); //The '10' sets the width and '.2' gives a 2 value after decimal sign precision
    printf("%.2f\n",price2);
    printf("%.2f\n\n\n",price3);




    /* -----------ARITHMETIC OPERATORS( = + - * / % ++ -- )------------*/
    int x = 2;
    int y = 3;
    int z = 0;
    int a = 3;
    float b = 4;
    float c = 1;

    // z = x + y;
    // z = x - y;
    // z = x * y;
    z = x / y;   //This gives us 0 instead of .6666667 because it's an integer division, it only outputs the whole number and ignores the decimal

    c = a / b;   //Since bothe variables are floats, it shows the decimals

    printf("%d\n",z);
    printf("%f\n",c);

    float pie = 3.14159265358979;
    printf("%.5f",pie);



    return 0; /* This is an exit code Returns 0 to indicate 
                 successful execution */
    }