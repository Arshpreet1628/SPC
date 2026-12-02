#include<stdio.h>
int main(){
    int a=10243;
    float f=4.456;
    char ch='a';
    char *st="arsh";
    printf("%d \n",a);
    printf("%f \n",f);
    printf("%c \n",ch);
    printf("%d \n",ch);
    printf("\n%s",st);
    printf("\n%9d",a);
    printf("\n%-9d%f",a,f);
    printf("\n%.2f \n",f);  
    printf("\n%.09d",a);

    return 0;
}