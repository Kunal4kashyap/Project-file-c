#include <stdio.h>

int main() {
    int balance;// initial balance
    scanf("%d",&balance);
    printf("Current Balance: %d\n", balance);
    int withdraw;
    printf("Enter withdrawal amount: ");
    scanf("%d", &withdraw);

    if (withdraw > 0) {
        if (withdraw <= balance) {
            balance = balance - withdraw;
            printf("Withdrawal Successful!\n");
            printf("Updated Balance: %d\n", balance);
        } else {
            printf("Insufficient Balance!\n");
        }
    } else {
        printf("Invalid Amount! Enter positive value.\n");
    }

    return 0;
}


/*
20000
Current Balance: 20000
Enter withdrawal amount: 4000
Withdrawal Successful!
Updated Balance: 16000
*/