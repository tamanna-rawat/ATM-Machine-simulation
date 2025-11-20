#include <stdio.h>
#include "auth.c"
#include "file_io.c"
#include "trasaction.c"


int main() {
    Account accounts[MAX_USERS];
    int count;

    if (!loadAccounts(accounts, &count)) {
        printf("Failed to load accounts.\n");
        return 1;
    }

    int accNum, pin, attempts = 3;
    int userIndex = -1;

    while (attempts-- > 0 && userIndex == -1) {
        printf("Enter Account Number: ");
        scanf("%d", &accNum);
        printf("Enter PIN: ");
        scanf("%d", &pin);

        userIndex = authenticate(accounts, count, accNum, pin);
        if (userIndex == -1) {
            printf("Invalid credentials. Attempts left: %d\n", attempts);
        }
    }

    if (userIndex == -1) {
        printf("Authentication failed. Exiting.\n");
        return 1;
    }

    printf("Welcome, %s!\n", accounts[userIndex].name);
    processTransactions(&accounts[userIndex]);
    saveAccounts(accounts, count);
    return 0;
}
