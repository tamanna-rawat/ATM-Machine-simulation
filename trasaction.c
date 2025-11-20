#include <stdio.h>
#include "dec.h"

void processTransactions(Account *acc) {
    int choice;
    float amount;
    do {
        printf("\n--- ATM Menu ---\n");
        printf("1. Balance Inquiry\n2. Deposit\n3. Withdraw\n4. Exit\nChoice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Current Balance: %.2f\n", acc->balance);
                break;
            case 2:
                printf("Enter deposit amount: ");
                scanf("%f", &amount);
                acc->balance += amount;
                logTransaction(acc->accountNumber, "Deposit", amount);
                break;
            case 3:
                printf("Enter withdrawal amount: ");
                scanf("%f", &amount);
                if (amount <= acc->balance) {
                    acc->balance -= amount;
                    logTransaction(acc->accountNumber, "Withdraw", amount);
                } else {
                    printf("Insufficient funds.\n");
                }
                break;
            case 4:
                printf("Thank you. Exiting session.\n");
                break;
            default:
                printf("Invalid choice.\n");
        }
    } while (choice != 4);
}
