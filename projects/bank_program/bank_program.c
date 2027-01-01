#include <stdio.h>

float checkAccountBalance(float account_balance)
{
    return account_balance;
} 


// int withdrawMoney(int withdraw_amount)
// {

// }

int main()
{
    int user_transaction_choice = 0;
    int user_pin_input = 0;
    float account_balance = 1000.0;
    int bank_pin = 1234;
    /////////--------//////////////
    float user_account_balance = checkAccountBalance(account_balance);
    float to_deposit_amount = 0.0f;
    float to_withdraw_amount = 0.0f;


    // printf("%.2f", account_balance);
    printf("Select an option:\n\n");
    printf("1. Check Balance\n");
    printf("2. Deposit Money\n");
    printf("3. Withdraw Money\n");
    printf("4. Exit\n\n");

    printf("Enter choice number: ");
    scanf("%d", &user_transaction_choice);

    switch(user_transaction_choice)
    {
        case 1:
            printf("Enter your bank pin: ");
            scanf("%d", &user_pin_input);

            if(user_pin_input == bank_pin){
                printf("%.2f", user_account_balance);
            }
        case 2:
            printf("Enter your bank pin: ");
            scanf("%d", &user_pin_input);

            if(user_pin_input == bank_pin){
                printf("Enter a non-negative amount to deposit: \n");
                scanf("%f",&to_deposit_amount);

                printf("Successfully deposited %.2f and new balance is %.2f",to_deposit_amount, account_balance + to_deposit_amount);

            }
        case 3:
            printf("Enter your bank pin: ");
            scanf("%d", &user_pin_input);

            if(user_pin_input == bank_pin){
                printf("Enter a non-negative amount to withdraw: \n");
                scanf("%f",&to_withdraw_amount);

                printf("Successfully withdrawn %.2f and new balance is %.2f",to_withdraw_amount, account_balance - to_withdraw_amount);

            }
        case 4: 
            break;
            
    }
    

    return 0;   
}