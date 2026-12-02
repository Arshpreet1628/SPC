#include<stdio.h>
int main()
{
    int P;
    int R;
    int T;
     
    scanf("%d",&P);
    scanf("%d",&R);
    scanf("%d",&T);

    float Simple_interest = (P*R*T)/100;
    printf("\n Simple_interest :%f",Simple_interest);
    float Total_Amount = P + Simple_interest;
    printf("\n Total_Amount :%f",Total_Amount);
    return 0;
}