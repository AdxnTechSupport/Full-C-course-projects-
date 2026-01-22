#include <stdio.h>

void checkBalance(double balance);
double deposit(double balance, double amount);
double withdraw(double balance, double amount);

int main(){

    int choice;
    double balance = 0.0;

    printf("Welcome to the Banking System\n");
    printf("1. Check Balance\n");
    printf("2. Deposit\n");
    printf("3. Withdraw\n");
    printf("4. Exit\n"); 
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch(choice){
        case 1:
            checkBalance(balance);
            break;
        case 2: {
            double amount;
            printf("Enter amount to deposit: ");
            scanf("%lf", &amount);
            balance = deposit(balance, amount);
            break;
        }
        case 3: {
            double amount;
            printf("Enter amount to withdraw: ");
            scanf("%lf", &amount);
            balance = withdraw(balance, amount);
            break;
        }
        case 4:
            printf("Exiting the system. Goodbye!\n");
            break;
        default:
            printf("Invalid choice. Please try again.\n");
    }
    return 0;
}

void checkBalance(double balance){
    printf("Your current balance is: $%.2lf\n", balance);
}
double deposit(double balance, double amount){
    balance += amount;
    printf("Deposited: $%.2lf\n", amount);
    printf("New balance: $%.2lf\n", balance);
    return balance;

}
double withdraw(double balance, double amount){
    if(amount > balance){
        printf("Insufficient funds. Withdrawal failed.\n");
    } else {
        balance -= amount;
        printf("Withdrew: $%.2lf\n", amount);
        printf("New balance: $%.2lf\n", balance);
    }
    return balance;

}