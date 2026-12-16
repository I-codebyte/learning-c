#include <stdio.h>
#include <string.h>

#define NAME_LEN 20
#define PIN_LEN 5

typedef struct {
    char username[NAME_LEN];
    float balance;
    float transaction_limit;
    char pin[PIN_LEN];
    char password[NAME_LEN];
} Account;

enum Menu {
    CHECK_BALANCE = 1,
    DEPOSIT,
    WITHDRAW,
    EXIT
};

void deposit(Account *acptr);
void check_balance(Account *acptr);
void withdraw(Account *acptr);

int main(){

    Account acc1 = {
        "Bolu", 0.0, 200000.00, "2354", "qwerty"
    };
    char username[NAME_LEN];
    char password[NAME_LEN];
    enum Menu choice;

    printf("Login\n");
    printf("*****************\n");

    printf("Enter username: ");
    if(scanf("%s", &username) != 1){
        printf("Pls enter a valid username!");
        return 1;
    }

    if(strcmp(username, acc1.username) != 0){
        printf("Username incorrect.\n");
        return 1;
    }

    printf("Enter password: ");
    if(scanf("%s", &password) != 1){
        printf("Pls enter a valid password!");
        return 1;
    }

    if(strcmp(password, acc1.password) != 0){
        printf("Password incorrect.\n");
        return 1;
    }

    do {
        printf("1. Check balance\n2. Deposit\n3. Withdraw\n4. Exit\n");
        printf("Enter operation: ");
        if(scanf("%d", &choice) != 1){
            printf("Pls enter a valid operation number\n");
            int ch;
            while((ch = getchar()) != '\n' && ch != EOF);
            continue;
        }

        switch (choice)
        {
        case CHECK_BALANCE:
            check_balance(&acc1);
            break;
        case DEPOSIT:
            deposit(&acc1);
            break;
        case WITHDRAW:
            withdraw(&acc1);
            break;
        case EXIT:
            printf("Goodbye\n");
            break;        
        default:
            printf("Enter number (1-4)\n");
            break;
        }
        printf("\n");

    } while(choice != 4);

    return 0;
}

void check_balance(Account *acptr){

    char pin[PIN_LEN];

    printf("Enter your 4 digit pin: ");
    if(scanf("%s", &pin) != 1){
        printf("Pls enter a valid pin number.\n");
        return;
    }

    if(strcmp(pin, acptr->pin) != 0){
        printf("Incorrect pin number\n");
        return;
    }
    printf("Your balance is: %.2f\n", acptr->balance);
}

void deposit(Account *acptr){
    int amount = 0;
      char pin[PIN_LEN];
    printf("Enter amount to deposit: ");
    if(scanf("%d", &amount) != 1 || amount <= 0){
        printf("Invalid deposit amount!\n");
        return;
    }

    printf("Enter your 4 digit pin: ");
    if(scanf("%s", &pin) != 1){
        printf("Pls enter a valid pin number.\n");
        return;
    }

    if(strcmp(pin, acptr->pin) != 0){
        printf("Incorrect pin number\n");
        return;
    }

    acptr->balance += amount;
    printf("Deposit successful\n");
    printf("Your new balance is: %.2f\n", acptr->balance); 
}

void withdraw(Account *acptr){
    int amount = 0;
    char pin[PIN_LEN];
    printf("Enter amount to withdraw: ");
    if(scanf("%d", &amount) != 1 || amount <= 0){
        printf("Invalid deposit amount!\n");
        return;
    }

    if(amount > acptr->balance){
        printf("Insufficient fund.\n");
        return;
    }

     if(amount > acptr->transaction_limit){
        printf("Transaction limit exceeded.\n");
        return;
    }

    printf("Enter your 4 digit pin: ");
    if(scanf("%s", &pin) != 1){
        printf("Pls enter a valid pin number.\n");
        return;
    }

    if(strcmp(pin, acptr->pin) != 0){
        printf("Incorrect pin number\n");
        return;
    }

    acptr->balance -= amount;
    printf("withdrawal successful\n");
    printf("Your new balance is: %.2f\n", acptr->balance);
}
