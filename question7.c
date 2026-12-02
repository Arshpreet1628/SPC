#include<stdio.h>
int main()
{
    int Units;
    float Rate;

    scanf("%d",&Units);
    scanf("%f",&Rate);

    float Bill = Units * Rate;
    printf("\n Bill:%.2f",Bill);

    return 0;
}