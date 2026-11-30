#include <stdio.h>

int main(){
    int balance = 500, deposit, withdraw;

    printf("enter deposit amount: ");
    scanf ("%d", &deposit);

    balance += deposit;

    printf("enter withdraw amount: ");
    scanf("%d", &withdraw);

    balance -= withdraw;
    
    printf("Final balance = %d", balance);

    return 0; 

}