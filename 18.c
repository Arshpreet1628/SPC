#include <stdio.h>
int fact(int n)
{
    return fact; 
}

int main()
{
    // int add = sum(10,30);
    // printf("Sum is :%d", add);

    int n;
    printf("enter number :");
    scanf("%d", &n);

    int fact = 1;
    for (int i = 1; i <= n; i++)
    {
        fact = fact * i;
    }
    printf("%d\n", fact);

    

    return 0;
}

