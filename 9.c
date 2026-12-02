#include<stdio.h>
int main()
{
    int x;
    scanf("%d",&x);
    if(x>0){
        printf("\npositive");
    } else if (x<0){
        printf("\nnegative");
    }
    else{
        printf("\nzero");
    }
    return 0;
}