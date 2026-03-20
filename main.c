#include <stdio.h>
#include <stdlib.h>

int main() {
    int pin = 1234, enteredPin;
    int balance = 10000;
    int choice = 0;
    int amount;
    int otp, enteredOtp;
    int attempts = 0;
    char confirm;

    // 🔐 PIN LOGIN
    while (attempts < 3) {
        printf("Enter PIN: ");
        scanf("%d", &enteredPin);

        if (enteredPin == pin) {
            printf("\nLogin Successful!\n");
            break;
        } else {
            printf("Wrong PIN!\n");
            attempts++;
        }
    }

    if (attempts == 3) {
        printf("Too many wrong attempts. Access Denied!\n");
        return 0;
    }

    // 🔄 CONTROLLED LOOP
    while (choice != 4) {
        printf("\n--- ATM MENU ---\n");
        printf("1. Check Balance\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {

        case 1:
            printf("Current Balance: %d\n", balance);
            break;

        case 2:
            printf("Enter amount to deposit: ");
            scanf("%d", &amount);
            balance += amount;
            printf("Deposit Successful! New Balance: %d\n", balance);
            break;

        case 3:
            printf("Enter amount to withdraw: ");
            scanf("%d", &amount);

            if (amount > balance) {
                printf("⚠️ Insufficient Balance!\a\n");
            } else {
                otp = rand() % 9000 + 1000;
                printf("OTP Sent: %d\n", otp);

                printf("Enter OTP: ");
                scanf("%d", &enteredOtp);

                if (enteredOtp != otp) {
                    printf("Wrong OTP! Transaction Cancelled.\n");
                    break;
                }

                printf("Confirm withdrawal of %d? (Y/N): ", amount);
                scanf(" %c", &confirm);

                if (confirm == 'Y' || confirm == 'y') {
                    balance -= amount;
                    printf("Withdrawal Successful!\n");
                    printf("Remaining Balance: %d\n", balance);
                } else {
                    printf("Transaction Cancelled.\n");
                }
            }
            break;

        case 4:
            printf("Thank you for using ATM!\n");
            break;

        default:
            printf("Invalid choice!\n");
        }
    }

    return 0;
}