#include <stdio.h>

int main() {

    int Balance = 10000;
    int Deposit;
    int Withdraw;
    int choice;
    int Pin;

    printf("=============================================================");
    printf("\n");
    printf("                 WELCOME TO GAURANG BANK");
    printf("\n");
    printf("=============================================================");
    printf("\n");
    printf("1. Check Balance \n2. Deposit Money \n3. Withdraw Money \n4. Change Pin \n5. Exit");
    printf("\n");
    printf("\n");

    printf("Enter Your Choice : ");
    scanf("%d", &choice);
    printf("\n");
    
    switch (choice)
    {
    case 1: 
    printf("Your Current Balance is : %d", Balance);
    printf("\n");
    break;
    
    case 2: 
    printf("Enter The Money For Deposit : ");
    scanf("%d", &Deposit);
    printf("\n");

    Balance = Balance + Deposit;

    printf("       Deposit Successful!");
    printf("\nYour Current Balance is : %d", Balance);
    printf("\n");
    break;

    case 3:
    printf("Enter Amount To Withdraw : ");
    scanf("%d", &Withdraw);
    printf("\n"); 

    if(Withdraw <= Balance){

    Balance = Balance - Withdraw;  

    printf("Successful Withdraw!\n");
    printf("Current Balance: %d", Balance);
    printf("\n");
    }
    
    else{
        printf("     Insufficient Balance");
        printf("\n");
    }
    break;

    case 4:
    printf("Enter A New 4-Digit Pin : ");
    scanf("%d", &Pin);
    printf("\n");

    if(Pin >= 1000 && Pin <= 9999){
        printf("    PIN CHANGED SUCCESSFULLY!\n");
    }
    else{
        printf(" Invalid Pin! 'PIN MUST BE 4 DIGIT.'");
        printf("\n");
    }
    break;

    case 5:
    printf("       Successfully Exited!\n");
    break;

    default:
    printf("   Invalid Choice! Please try again.");
    printf("\n");
    break;
    }
    
    printf("\n");
    
    printf("Thank you for using Gaurang Bank ATM!\n");
    printf("           Visit Again!\n");

    return 0;
}