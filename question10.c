#include<stdio.h>
int main()
{
    float Kilometers;
    scanf("%f",&Kilometers);

    float Meters= Kilometers*1000;
    printf("\n Distance in  Meters : %.2f m",Meters);

    float Centimeters= Kilometers*100000;
    printf("\n Distance in Centimeters : %.2f cm",Centimeters);
    return 0;
}