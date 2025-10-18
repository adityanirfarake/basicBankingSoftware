// create a banking application which can perform the following
//  1) Create a user account with the following fields
//  - name - name can be duplicate
//  - accountNumber : account number should be unique
//  - balance : initially balance should be 0

//  2) User should be able to deposit money in the account
//  3) User should be able to withdraw money from the account.
//   Note that balance should never be less than 0 rupees
//  4) User should be able to view the current balance
#include <stdio.h>

struct Account
{
    char name[40];
    int accountNumber;
    float balance;
};

struct Account s[10];
int i = 0;
void displayMoney(int a)
{
    printf("Fetching account info for : %d\n", a);
    printf("%f", s[a].balance);
}
void createAccount(struct Account s[])
{

    printf("Enter your name:");
    scanf("%s", s[i].name);
    s[i].accountNumber = i;
    printf("Enter the amount of money to be deposited:");
    scanf("%f", &s[i].balance);
    printf("your account has been succesfully created with account number :%d\n", i);
    i++;
}

void depositMoney(int a)
{
    float b;
    printf("Enter the money to be deposited:");
    scanf("%f", &b);
    s[a].balance += b;
    displayMoney(a);
}

void withdrawMoney(int a)
{
    float b;
    printf("Enter the money to be withdraw:");
    scanf("%f", &b);
    s[a].balance -= b;
    displayMoney(a);
}

int main()
{
    int w;
    int a;
    char choice;

    do
    {
        printf("Enter your choice:\n");
        printf("press 1 to create an account\npress 2 to deposit money\npress 3 to withdraw money\npress 4 to display current balance\n");
        scanf("%d", &w);
        switch (w)
        {
        case 1:
            createAccount(s);
            break;
        case 2:

            printf("Enter your account number:");
            scanf("%d", &a);
            depositMoney(a);
            break;
        case 3:

            printf("Enter your account number:");
            scanf("%d", &a);
            withdrawMoney(a);
            break;
        case 4:

            printf("Enter your account number:");
            scanf("%d", &a);
            displayMoney(a);
            break;
        default:
            printf("Please enter a valid choice");
        }
        printf("\ndo you want to continue? press y for yes:");
        scanf(" %c", &choice);

    } while (choice == 'y' || choice == 'Y');

    return 0;
}
