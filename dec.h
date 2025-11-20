#ifndef DEC_H
#define DEC_H

#define MAX_USERS 100

typedef struct {
    char name[50];
    int accountNumber;
    int pin;
    float balance;
} Account;



int authenticate(Account accounts[], int count, int accNum, int pin);


int loadAccounts(Account accounts[], int *count);
void saveAccounts(Account accounts[], int count);
void logTransaction(int accNum, const char *type, float amount);

void processTransactions(Account *acc);

#endif