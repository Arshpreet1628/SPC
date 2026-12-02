# include <stdio.h>
int main()
{
    int a;
    int b;
    printf("enter value of a:");
    scanf("%d" ,&a );

    printf("enter value of b :");
    scanf("%d" ,&b);

    int sum= a+b ;
    printf("\n sum :%d",sum);

    int subtract = a-b ;
    printf("\n subtract : %d",subtract);
     
    int product = a*b ;
    printf("\n product :%d",product);

    int division = a/b ;
    printf("\n division :%d",division);

    return 0;


}