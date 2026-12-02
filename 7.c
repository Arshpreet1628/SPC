#include<stdio.h>
int main()
{
    int marks;
    scanf("%d",&marks);

    if(marks >=90 && marks<=100){
        printf("A+ \n");
    } 
    else if(marks >=80 && marks<=89){
        printf("A \n");
    } 
    else if(marks >=70 && marks<=79){
        printf("B \n");
    }
    else if(marks >=60 && marks<=69){
        printf("C\n");
    }
    else if(marks >=50 && marks<=59){
        printf("D \n");
    }   
    else if(marks >=40 && marks<=49){
        printf("E \n");
    }   
     else{
        printf("F");
    }
    
    return 0;
}