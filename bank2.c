#include <stdio.h>
#include <string.h>

#define MAX 100   // Maximum accounts

// Structure to store account details
struct Account {
    int acc_no;
    char name[50];
    int pin;
    float balance;
};

struct Account bank[MAX];  // Array of structures
int total = 0;             // Number of accounts created

// Function to create new account
void createAccount() {
    printf("\n--- Create Account ---\n");
    printf("Enter name: ");
    scanf(" %[^\n]", bank[total].name);

    bank[total].acc_no = 1000 + total; // Auto account number
    printf("Your Account Number: %d\n", bank[total].acc_no);

    printf("Create PIN: ");
    scanf("%d", &bank[total].pin);

    printf("Initial Deposit: ");
    scanf("%f", &bank[total].balance);

    total++;
    printf("Account Created Successfully!\n");
}

// Function to deposit money
void depositMoney() {
    int acc, pin, i;
    float amount;

    printf("\nEnter Account Number: ");
    scanf("%d", &acc);
    printf("Enter PIN: ");
    scanf("%d", &pin);

    for (i = 0; i < total; i++) {
        if (bank[i].acc_no == acc && bank[i].pin == pin) {
            printf("Enter Amount to Deposit: ");
            scanf("%f", &amount);
            bank[i].balance += amount;
            printf("New Balance: %.2f\n", bank[i].balance);
            return;
        }
    }
    printf("Invalid Account or PIN!\n");
}

// Function to check balance
void checkBalance() {
    int acc, pin, i;

    printf("\nEnter Account Number: ");
    scanf("%d", &acc);
    printf("Enter PIN: ");
    scanf("%d", &pin);

    for (i = 0; i < total; i++) {
        if (bank[i].acc_no == acc && bank[i].pin == pin) {
            printf("Account: %d | Name: %s | Balance: %.2f\n",
                   bank[i].acc_no, bank[i].name, bank[i].balance);
            return;
        }
    }
    printf("Invalid Account or PIN!\n");
}

// Function to withdraw money
void withdrawMoney() {
    int acc, pin, i;
    float amount;

    printf("\nEnter Account Number: ");
    scanf("%d", &acc);
    printf("Enter PIN: ");
    scanf("%d", &pin);

    for (i = 0; i < total; i++) {
        if (bank[i].acc_no == acc && bank[i].pin == pin) {
            printf("Enter Amount to Withdraw: ");
            scanf("%f", &amount);
            if (amount <= bank[i].balance) {
                bank[i].balance -= amount;
                printf("New Balance: %.2f\n", bank[i].balance);
            } else {
                printf("Insufficient Balance!\n");
            }
            return;
        }
    }
    printf("Invalid Account or PIN!\n");
}

// MAIN FUNCTION
int main() {
    int choice;

    while (1) {
        printf("\n--- Welcome to PPS Bank ---\n");
        printf("1. Create Account\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Check Balance\n");
        printf("5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: createAccount(); break;
            case 2: depositMoney(); break;
            case 3: withdrawMoney(); break;
            case 4: checkBalance(); break;
            case 5: printf("Thank you!\n"); return 0;
            default: printf("Invalid choice!\n");
        }
    }
}
