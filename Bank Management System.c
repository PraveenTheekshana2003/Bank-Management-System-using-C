#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct accountDetails {
    int accountNumber;
    char accountHolderName[50];
    float accountBalance;
};

void loadAccounts(struct accountDetails accounts[], int *count);
void saveAccounts(struct accountDetails accounts[], int count);
void logo();
void services();

int i;

int main() {
    struct accountDetails accounts[1000];
    int count = 0, requirement, j, found, isDuplicate;
    int accountNum;
    float initialDeposit, depositAmount, withdrawAmount;
    char customerName[50];
    char enteredPassword[10];
    char password1[15] = "Praveen03";
    char password2[15] = "Theekshana2003";

    loadAccounts(accounts, &count);

    printf("\t\tPlease enter your password and log in to the ABC bank management system.\t\t\n");
    printf("\t\t------------------------------------------------------------------------\t\t\n\n");

    for (i = 1; i <= 3; i++) {
        printf("Enter your password: ");
        scanf("%s", enteredPassword);

        if (strcmp(enteredPassword, password1) == 0 || strcmp(enteredPassword, password2) == 0) {
			system("cls");
            logo();
            break;
        } else {
            printf("Your password is incorrect!\n\n");
            if (i == 3) {
                printf("\nYour access is rejected!\n\n");
                exit(0);
            }
        }
    }

    while (1) {
        services();

        printf("Enter your requirement: ");
        if (scanf("%d", &requirement) != 1) {
            printf("Invalid input! Please enter a number.\n");
            while (getchar() != '\n');
            continue;
        }

        if (requirement < 1 || requirement > 6) {
            printf("\nYour requirement selection is wrong! Try again.\n");
            continue;
        }

        switch (requirement) {
            case 1:
                printf("\nEnter new account number: ");
                scanf("%d", &accountNum);

                isDuplicate = 0;
                for (i = 0; i < count; i++) {
                    if (accounts[i].accountNumber == accountNum) {
                        isDuplicate = 1;
                        break;
                    }
                }

                if (isDuplicate) {
                    printf("This account number is already occupied!\n");
                } else {
                    printf("Enter account holder's first name: ");
                    scanf("%s", customerName);
                    printf("Enter the initial deposit value: ");
                    scanf("%f", &initialDeposit);

                    accounts[count].accountNumber = accountNum;
                    strcpy(accounts[count].accountHolderName, customerName);
                    accounts[count].accountBalance = initialDeposit;
                    count++;

                    printf("Account created successfully!\n");
                    saveAccounts(accounts, count);
                }
                break;

            case 2:
                printf("\nEnter account number to deposit money: ");
                scanf("%d", &accountNum);

                found = 0;
                for (i = 0; i < count; i++) {
                    if (accounts[i].accountNumber == accountNum) {
                        printf("Enter deposit amount: ");
                        scanf("%f", &depositAmount);
                        accounts[i].accountBalance += depositAmount;
                        printf("Deposit successful! New balance: %.2f\n", accounts[i].accountBalance);
                        found = 1;
                        saveAccounts(accounts, count);
                        break;
                    }
                }

                if (!found) {
                    printf("Account number not found!\n");
                }
                break;

            case 3:
                printf("\nEnter account number to withdraw money: ");
                scanf("%d", &accountNum);

                found = 0;
                for (i = 0; i < count; i++) {
                    if (accounts[i].accountNumber == accountNum) {
                        printf("Enter withdrawal amount: ");
                        scanf("%f", &withdrawAmount);

                        if (withdrawAmount > accounts[i].accountBalance) {
                            printf("Insufficient balance! Available balance: %.2f\n", accounts[i].accountBalance);
                        } else {
                            accounts[i].accountBalance -= withdrawAmount;
                            printf("Withdrawal successful! Remaining balance: %.2f\n", accounts[i].accountBalance);
                        }
                        found = 1;
                        saveAccounts(accounts, count);
                        break;
                    }
                }

                if (!found) {
                    printf("Account number not found!\n");
                }
                break;

            case 4:
                printf("\n\tAccount Number\t   Account Holder Name\t\tBalance\n");
                printf("\t-------------------------------------------------------\n");

                for (i = 0; i < count; i++) {
                    printf("\t    %03d\t\t       %-15s \t\t%.2f\n", accounts[i].accountNumber, accounts[i].accountHolderName, accounts[i].accountBalance);
                }
                break;

            case 5:
                printf("\nEnter account number to delete: ");
                scanf("%d", &accountNum);

                found = 0;
                for (i = 0; i < count; i++) {
                    if (accounts[i].accountNumber == accountNum) {
                        found = 1;
                        for (j = i; j < count - 1; j++) {
                            accounts[j] = accounts[j + 1];
                        }
                        count--;
                        printf("Account deleted successfully.\n");
                        saveAccounts(accounts, count);
                        break;
                    }
                }

                if (!found) {
                    printf("Account number not found!\n");
                }
                break;

            case 6:
                printf("User logged out successfully.\n");
                saveAccounts(accounts, count);
                exit(0);

            default:
                printf("Invalid selection.\n");
                break;
        }
    }

    return 0;
}

void logo() {
	printf("\t\t    ***      *********    ********\n");
	printf("\t\t   ** **     *********   *******\n");
	printf("\t\t  **   **    **     **  *****\n");
	printf("\t\t *********   ********   *****\n");
	printf("\t\t***     ***  *      **  *****\n");
	printf("\t\t***     ***  *********   *******\n");
	printf("\t\t***     ***  *********    ********\n");
	printf("\t\t----------------------------------\n");
	printf("\t\t\tA Bank Corporation\n");
	printf("\t\t----------------------------------\n");
    printf("\nYou accessed the bank management system.\n\n");
    printf("\t\tWelcome to the bank management system of ABC bank\t\t\n");
    printf("\t\t-------------------------------------------------\t\t\n");
}

void services () {
	printf("\nServices provided by the system:\n\n");
    printf("Enter 1 to create an account.\n");
    printf("Enter 2 to deposit money.\n");
    printf("Enter 3 to withdraw money.\n");
    printf("Enter 4 to get account details.\n");
    printf("Enter 5 to delete an account.\n");
    printf("Enter 6 to log out.\n\n");
}

void loadAccounts(struct accountDetails accounts[], int *count) {
    FILE *fptr = fopen("accounts.txt", "r");
    if (fptr == NULL) {
        *count = 0;
        return;
    }
    *count = 0;

    while (fscanf(fptr, "%d %49s %f", &accounts[*count].accountNumber,
                  accounts[*count].accountHolderName,
                  &accounts[*count].accountBalance) == 3) {
        (*count)++;
    }

    fclose(fptr);
}

void saveAccounts(struct accountDetails accounts[], int count) {
    FILE *fptr = fopen("accounts.txt", "w");
    if (fptr == NULL) {
        printf("Error saving account data!\n");
        return;
    }

    for (i = 0; i < count; i++) {
        fprintf(fptr, "%d %s %.2f\n", accounts[i].accountNumber,
                accounts[i].accountHolderName,
                accounts[i].accountBalance);
    }

    fclose(fptr);
}

