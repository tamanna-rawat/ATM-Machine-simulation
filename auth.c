#include "dec.h"

int authenticate(Account accounts[], int count, int accNum, int pin) {
    for (int i = 0; i < count; i++) {
        if (accounts[i].accountNumber == accNum && accounts[i].pin == pin) {
            return i;
        }
    }
    return -1;
}