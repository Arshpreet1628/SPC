// #include <stdio.h>
// void swap(int a, int b){
// // int main(){
//     // int a,b;
//     // scanf(" %d %d", &a, &b);
//     int z=a;
//     a=b;
//     b=z;
//     printf("%d %d",a , b);
// }

//     int main(void){
//         int a,b;
//         scanf("%d %d", &a, &b);
//         swap(a,b);
//     return 0;
//     }

// #include<stdio.h>
// int main(){
//     void sum();
//     sum();

// }
// void sum()
// {
//     int x=15 , y=35, z=5;
//     printf("x= %d; y = %d ; z= %d \n", x,y,x);
//     int sum = x+y+z;
//     printf("sum = %d", sum);

// }

// #include <stdio.h>
// int main(){
//     int sum();
//     int c= sum();
//     printf("Sum= %d", c);
// }
// int sum()
// {
//     int x = 10, y=20,z=5;
//     printf("x=%d, y=%d, z=%d\n", x,y,z);
//     int sum=x+y+z;
//     return(sum);
// }
#include <stdio.h>

int main()
{
    int n, i;
    int a = 0, b = 1, c;

    printf("Enter the position: ");
    scanf("%d", &n);

    if  (n == 2)
    {
        printf("The Fibonacci number is: %d", b);
    }
    else
    {
        for (i = 3; i <= n; i++)
        {
            c = a + b;
            a = b;
            b = c;
        }

        printf("The Fibonacci number is: %d", b);
    }

    return 0;
}