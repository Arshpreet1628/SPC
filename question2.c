#include <stdio.h>
int main()
{
   
float markssub_1;
float markssub_2;
float markssub_3;
float markssub_4;
float markssub_5;

printf(" enter marks of sub_1");
scanf("%f",&markssub_1);

printf(" enter marks of sub_2");
scanf("%f",&markssub_2);

printf(" enter marks of sub_3");
scanf("%f",&markssub_3);

printf(" enter marks of sub_4");
scanf("%f",&markssub_4);

printf(" enter marks of sub_5");
scanf("%f",&markssub_5);

float total= (markssub_1 + markssub_2 + markssub_3 + markssub_4 + markssub_5);
printf("\ntotal marks: %0.2f",total);

float average= (total/5);
printf("\ntotal average: %0.2f",average);
 
return 0;
}
