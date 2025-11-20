#include <stdio.h>
#include <stdlib.h>
#include "dec.h"

int loadAccounts(Account accounts[], int *count) {
    FILE *file = fopen("accounts.txt", "r");
    if (!file) return 0;
    *count = 0;
    while (fscanf(file, "%[^,],%d,%d,%f\n", accounts[*count].name, 
                  &accounts[*count].accountNumber, &accounts[*count].pin, 
                  &accounts[*count].balance) != EOF) {
        (*count)++;
    }
    fclose(file);
    return 1;
}

void saveAccounts(Account accounts[], int count) {
    FILE *file = fopen("accounts.txt", "w");
    for (int i = 0; i < count; i++) {
        fprintf(file, "%s,%d,%d,%.2f\n", accounts[i].name, 
                accounts[i].accountNumber, accounts[i].pin, 
                accounts[i].balance);
    }
    fclose(file);
}

void logTransaction(int accNum, const char *type, float amount) {
    FILE *log = fopen("transaction.txt", "a");
    fprintf(log, "Account: %d | %s: %.2f\n", accNum, type, amount);
    fclose(log);
}
