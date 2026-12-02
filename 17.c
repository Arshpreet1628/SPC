#include <stdio.h>
int main()
{

    int n;
    printf("enter number:");
    scanf("%d", &n);

    int sum = 0;
    while (n > 0)
    {
        sum = sum + (n % 10);
        n = n / 10;
    }
    printf("%d\n", sum);

    

    // int flag = 0;
    // for (int i = 2; i < x / 2; i++)
    //     if (x % i == 0)
    //     {
    //         flag = 1;
    //         break;
    //     }
    // if (flag == 1)
    // {
    //     printf("not prime");
    // }
    // else
    // {
    //     printf("prime");
    // }
    return 0;
}