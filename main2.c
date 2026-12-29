#include <stdio.h>
#include <stdbool.h>

int main(){
    //Accept user inputs
    int age = 0;
    float gpa = 0.0f; // Placeholders
    char grade = '\0';  //null terminator character
    char name[30] = ""; //This denotes that the name has the maximum size of 30 characters

    // SCANF
    printf("Enter your age: ");
    scanf("%d", &age); // & means storing at the address of the veriable, here which is 'age'
    
    printf("Enter your gpa: ");
    scanf(" %f", &gpa);

    printf("Enter your grade: ");
    scanf(" %c", &grade);
    
    
    printf("Enter your full name: ");
    // scanf("%s", &name); // scanf does not print out whitespaces and stops reading input after encountering a white space, so we use fgets instead
    getchar(); // This is used to clear the new line character in the input buffer b4 fgets
    fgets(name, sizeof(name), stdin);

    printf("%d\n", age);
    printf("%.2f\n", gpa);
    printf("%c\n", grade);
    printf("%s\n", name);

   
    return 0;
}