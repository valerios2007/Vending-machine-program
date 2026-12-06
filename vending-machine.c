#include <stdio.h>

int main () {
    float machinebalance = 0.0;
        while(1) {
        int choice;
        printf("Hello and Welcome to Leeroy's Vending Machines\n\n");
        printf("----------------------------------------------\n\n");
        printf("Thank you for choosing our vending machine!!!\n\n");
        printf("The following menu will give you a choise to choose a drink of your choice:\n\n");
        printf("Press 1 to continue.\n\n");
        printf("Press 2 for Maintenance\n\n");
        printf("Press 3 to exit.\n\n");

        scanf("%d", &choice);

        //Buy Menu

    if (choice == 1) {
            int drink;
            int price;
            float money;
            float change;
            printf("Please press a number for each individual drink you want:\n\n");
            printf("1. Water\n");
            printf("Price 1$\n\n");
            printf("2. Fanta\n");
            printf("Price 2$\n\n");
            printf("3. Coke\n");
            printf("Price 3$\n\n");

            scanf("%d", &drink);
            if (drink == 1) {
                price = 1;
            }
            else if (drink == 2) {
                price = 2;
            }
            else if (drink == 3) {
            price = 3;
            }
            else {
                printf("Invalid drink selection.\n\n\n\n\n\n");
                continue;
            }

            printf("Insert Money");
            scanf("%f", &money);

            if (money >= price) {

                change = money - price;
            
                if (change <= machinebalance) {

                    machinebalance -= change;
                    machinebalance += price;

                    printf("Payment Successfully!\n\n");
                    printf("Your change: %.2f \n\n", change);
                    printf("Have a Beautiful day!!\n\n");
                }
                else {
                    printf("Sorry! The Machine does not have enought change\n\n");
                    break;
                }
            }
            else {
                printf("Not Enought Money\n\n");
            }
        }

        //Maintenance

        else if (choice == 2) {
            int password;
            printf("You've selected the Maintenance Menu\n\n");
            printf("To use it enter the password\n\n");
            printf("Password: \n\n");
            scanf("%d", &password);

            if (password == 2805) {
            int maintenance;
                printf("Correct password!!\n\n");
                printf("Select one of the options below\n\n");
                printf("1. Insert money into machine.\n\n");
                printf("2. Exit machine.\n\n");

                scanf("%d", &maintenance);

                if (maintenance == 1) {
                    float money2;
                    printf("Amount of money: \n\n");
                    scanf("%f", &money2);
                
                    if (money2 > 0) {
                        machinebalance += money2;

                        printf("You've successfully added %f to the machine account\n\n", money2);
                        printf("Machine balance: %.2f$\n\n", machinebalance);
                    }
                    else {
                        printf("Invalid amount\n\n");
                        break;
                    }
                }
                else if (maintenance == 2) {
                    printf("Exiting program...\n\n");
                    break;
                }
            }
            else if (password != 2805) {
                printf("Invalid password!!\n\n");
                printf("Please try again\n\n");
                break;
            }
        }
        else if (choice == 3) {
            printf("Exiting program...\n\n");
            break;
        }

    }
    return 0;
}
