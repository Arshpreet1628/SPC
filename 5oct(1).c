#include <stdio.h>
int main()
{
    int balance;
    printf("Enter balance: ");
    scanf("%d", &balance);

    int withdrawal_amount;
    printf("Enter withdrawal amount:");
    scanf("%d", &withdrawal_amount);

    int RemainingBalance = balance - withdrawal_amount;
    printf("\nRemainingBalance :%d", RemainingBalance);

    (withdrawal_amount % 100 == 0 && balance >= withdrawal_amount) ? printf("\nTransaction Successful") : printf("Transaction failed");

    return 0;
}