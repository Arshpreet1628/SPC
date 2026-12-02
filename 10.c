#include<stdio.h>
int main()
{
    int units, bill, total;
    scanf("%d", &units);
    if (units <= 100)
    bill=5*units;
    else if (units <=200)
    bill=500+(units-100)*7;
    else
    bill=1200+(units-200)*10;
    
    total= bill+50;
    if(total>150)
    printf("\n%d",total);
    else
    printf("\n 150");

    
    return 0;
}