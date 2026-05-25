#include <stdio.h>
#include <string.h>

// Global Variables
int balance = 5000;
char statement[10][100];
int transactionCount = 0;

// Creating Function to add transaction to mini statement
void addTransaction(char msg[]) {
    if (transactionCount < 10) {
        strcpy(statement[transactionCount], msg);
        transactionCount++;
    }
}

// Creating Function to check balance
void checkBalance() {
    printf("\n==============================");
    printf("\nCurrent Balance : Rs.%d", balance);
    printf("\n==============================\n");
}

// Function to deposit money
void depositMoney() {
    int amount;
    char msg[100];

    printf("\nEnter amount to deposit : ");
    scanf("%d", &amount);

    if (amount > 0) {
        balance += amount;

        printf("Rs.%d deposited successfully.\n", amount);

        sprintf(msg, "Deposited : Rs.%d", amount);
        addTransaction(msg);
    } else {
        printf("Invalid amount.\n");
    }
}

// Function to withdraw money from account
void withdrawMoney() {
    int amount;
    char msg[100];

    printf("\nEnter amount to withdraw : ");
    scanf("%d", &amount);

    if (amount <= 0) {
        printf("Amount Invalid.\n");
    }
    else if (amount > balance) {
        printf("Insufficient balance.\n");
    }
    else {
        balance -= amount;

        printf("Please collect your cash.\n");
        printf("Rs.%d withdrawn successfully.\n", amount);

        sprintf(msg, "Withdrawn : Rs.%d", amount);
        addTransaction(msg);
    }
}

// Function to print mini statement
void miniStatement() {
    int i;

    printf("\n========== MINI STATEMENT ==========\n");

    if (transactionCount == 0) {
        printf("No transactions available.\n");
    }
    else {
        for (i = 0; i < transactionCount; i++) {
            printf("%d. %s\n", i + 1, statement[i]);
        }
    }

    printf("Current Account Balance : Rs.%d\n", balance);
    printf("====================================\n");
}

// Main Function
int main() {
    int pin, choice;
    int correctPin = 1234;

    printf("====================================\n");
    printf("        WELCOME TO ATM              \n");
    printf("====================================\n");

    // PIN Login
    printf("Please Enter your 4-digit PIN : ");
    scanf("%d", &pin);

    if (pin != correctPin) {
        printf("Incorrect PIN. Access Denied.\n");
        return 0;
    }

    printf("\nLogin Successful!\n");

    // ATM Menu
    do {
        printf("\n=========== ATM MENU ===========\n");
        printf("1. Check Balance\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Mini Statement\n");
        printf("5. Exit\n");
        printf("================================\n");

        printf("Please Enter your choice : ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:
                checkBalance();
                break;

            case 2:
                depositMoney();
                break;

            case 3:
                withdrawMoney();
                break;

            case 4:
                miniStatement();
                break;

            case 5:
                printf("\nThank you for using ATM.\n");
                printf("Visit Again!\n");
                break;

            default:
                printf("Invalid choice. Try again.\n");
        }

    } while (choice != 5);

    return 0;
}
