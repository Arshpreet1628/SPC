#include <stdio.h>
int main()
{
    // int i =1;
    // while(i<=10){
    //     printf("%d\n", i);
    //     i++;
    // }
    //  int i =2;
    // while(i<=10){
    //     printf("%d\n", i);
    //     i+=2;

     int n;
     printf("enter number :");
     scanf("%d" , &n);
      
     int i=1;
     while (i <= 10)
     {
         printf("%d X %d = %d\n",n, i, n *i);
         i ++;
     }
    // int n;
    // printf("enter number :");
    // scanf("%d" , &n);

    // int sum=0;
    // while (n>0)
    // {
    //   sum= sum+(n%10);
    //   n=n/10;
    // }
    //  printf("sum: %d\n", sum);
    return 0;
}