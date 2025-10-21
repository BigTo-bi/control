#include<stdio.h>
int main()
{
    int pin= 1234;
    int enteredpin;
    float balance= 1000000.00;
    int menu;
    float amount;

    do {
        printf("Enter your PIN: ");
        scanf("%d", &enteredpin);
        
        if(enteredpin != pin) {
            printf("Incorrect PIN! Try again.\n");
        }
    } while(enteredpin != pin);
    printf("PIN verified successfully!\n");

    do
    {
        printf("\n=== ATM MENU ===\n");
        printf("1. Check Balance\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Exit\n");
        printf("Enter your option: ");
        scanf("%d", &menu);

        switch (menu)
        {
        case 1:
            printf("Your current balance = #%f\n", balance);
            break;
        case 2:
            printf("Enter amount to deposit: ");
            scanf("%f", &amount);

            if (amount > 0)
            {
                balance = balance + amount;
                printf("Deposit successful! New balance: #%f\n", balance);
            }
            else
            {
                printf("Invalid amount!\n");
            }
            break;
        case 3:
            printf("Enter amount to withdraw: ");
            scanf("%f", amount);

        if (amount > balance)
        {
            printf("Insufficient funds!");
        }
        else if (amount<=0)
        {
            printf("Invalid amount!\n");
        }
        else
        {
            balance = balance - amount;
            printf("Withdrawal successful! New balance: #%f\n");
        }
        break;
        case 4:
        printf("Thank you for using our ATM, Goodbye!\n");
        break;
        default:
        printf("Invalid option, Try again!\n");
            break;
        }
    } while (menu != 4);
    
    return 0;
}