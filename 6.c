#include<stdio.h>
int main()
{
    int n;
    scanf("%d", &n);

    if(n>=0){
        printf("positive");
    }
    else{
        printf("negative");
    }

    if(n %2 ==0){
        printf("\neven");
    }else{
        printf("\nodd");
    }
    

    return 0;
}