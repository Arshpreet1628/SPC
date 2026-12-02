#include<stdio.h>
int main()
{
    int payment, coupon;
    scanf("%d", &payment);
    scanf("%d", &coupon);
    if(payment >= 500){
        printf("Free Delivery");
    } elseif(payment <=500){
        printf("payment+40");
    }
    return 0;
}