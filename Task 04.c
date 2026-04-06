#include <stdio.h>

int validatePIN(int storedPIN, int enteredPIN) {
    if (storedPIN == enteredPIN) {
        return 1;
    }
    return 0;
}

int main() {
    int storedPIN = 4729;
    int enteredPIN;
    int attempts = 3;
    
    for (int i = 0; i < 3; i++) {
        printf("Enter your 4-digit PIN: ");
        scanf("%d", &enteredPIN);
        
        if (validatePIN(storedPIN, enteredPIN) == 1) {
            printf("Access granted. Welcome!\n");
            break;
        } else {
            attempts--;
            if (attempts > 0) {
                printf("Incorrect PIN. %d tries remain.\n", attempts);
            } else {
                printf("Card blocked. Contact your bank.\n");
            }
        }
    }
    
    return 0;
}
