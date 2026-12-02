#include<stdio.h>
int main()
{
    int marks;
    scanf("%d",&marks);

    (marks >=40)? printf("Pass = %d",marks): printf("Fail = %d",marks);
    return 0;
}