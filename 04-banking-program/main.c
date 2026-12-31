#include <stdio.h>

float deposit();
float withdraw(float balance);
void checkBalance(float balance);

int main(){
    float balance = 0.0f;
    int choice = 0;

    do
    {
        printf("\n======== BANK =========\n");
        printf("1. Check Balance\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        printf("\n");

        switch (choice)
        {
        case 1:
            checkBalance(balance);
            break;
        case 2:
            balance += deposit();
            break;
        case 3:
            balance -= withdraw(balance);
            break;
        case 4:
            printf("Thanks for using our bank!\n");
            break;
        default:
        printf("Invalid choice!\n");
            break;
        }
    } while (choice != 4);
    

    return 0;
}

float deposit(){
    float amount = 0.0f;
    printf("How much would you like to deposit?: ");
    scanf("%f", &amount);
    if (amount <= 0){
        printf("Invalid amount!\n");
        return 0.0f;
    }
    else{
        printf("Successfully deposited $%.2f\n", amount);
        return amount;
    }
}

float withdraw(float balance){
    float amount = 0.0f;
    printf("How much would you like to withdraw?: ");
    scanf("%f", &amount);
    if (amount <= 0){
        printf("Invalid amount!\n");
        return 0.0f;
    }
    else if(amount > balance){
        printf("Insufficient funds! Your balance is: $%.2f\n", balance);
        return 0.0f;
    }
    else{
        printf("Successfully withdrew $%.2f\n", amount);
        return amount;
    }

}

void checkBalance(float balance){
    printf("Your balance is: $%.2f\n", balance);
}


