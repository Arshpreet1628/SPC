#include<stdio.h>

int main()
{
    int x;
    x=10;
    int *p;
    p=&x;

    printf("value of x : %d\n",x);
    printf("address of x :%d\n",&x);
    printf("address of x :%d\n",p);
    printf("address of x :%d\n",&p);
    printf("address of x :%d\n",*p);
    return 0;
}