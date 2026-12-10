#include <stdio.h>

int main()
{
    int choice;
    float balance = 5000, amount;

    printf("===== ATM MACHINE =====\n");
    printf("1. Check Balance\n");
    printf("2. Deposit Money\n");
    printf("3. Withdraw Money\n");
    printf("4. Exit\n");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
        printf("Your Balance = Rs. %.2f", balance);
        break;

        case 2:
        printf("Enter deposit amount: ");
        scanf("%f", &amount);

        if(amount > 0)
        {
            balance = balance + amount;
            printf("Money Deposited Successfully!");
            printf("\nNew Balance = Rs. %.2f", balance);
        }
        else
        {
            printf("Invalid Amount!");
        }
        break;

        case 3:
        printf("Enter withdrawal amount: ");
        scanf("%f", &amount);

        if(amount > 0 && amount <= balance)
        {
            balance = balance - amount;
            printf("Please Collect Your Money!");
            printf("\nRemaining Balance = Rs. %.2f", balance);
        }
        else
        {
            printf("Insufficient Balance or Invalid Amount!");
        }
        break;
        
        case 4:
        printf("Thank You for Using ATM!");
        break;
        
        default:
        printf("Invalid Choice!");
    }
    return 0;
}
