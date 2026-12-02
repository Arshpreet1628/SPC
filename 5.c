#include <stdio.h>
int main()
{
   // int number;
    //scanf("%d", &number);

    //(number%3==0)? printf("yes"):printf("no");
    int n;
    scanf("%d", &n);

    int overs=n/6;
    printf("\n overs :%d",overs);

    int balls=n%6;
    printf("\n balls :%d",balls);
    return 0;
}