#include <stdio.h>
#include <string.h>

int main(){

    //SHOPPING CART PROGRAM------/
    char item[50] = "";
    float price = 0.0f;
    int quantity = 0;
    char currency = '$';
    float total = 0.0f;

    printf("What item would you like to buy?: ");
    fgets(item,sizeof(item),stdin);
    item[strlen(item) - 1] = '\0'  // Get s the length of the item and replaces it with a null terminator

    printf("What is the price for each?: ");
    scanf("%f",&price);
    printf("How many would you like?: ");
    scanf("%d", &quantity);

    total = price * quantity;

    printf("Your order for %s has been placed at the price of %c%.2f for %d pieces. Your total is '%d pieces' for %c%.2f", item, currency, price, quantity, quantity, currency, total);


    return 0;
}