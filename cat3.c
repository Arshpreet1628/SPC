#include <stdio.h>
int main(){
    // print 1 to n
    // int n;
    //  scanf("%d", &n);
    // for(int i=1; i<=n; i++){
    //     printf("%d\n", i);
    // }

    // even numbers
    // int n;
    // scanf("%d", &n);
    // for(int i=2; i<=n; i= i+2){
    //     printf("%d\n", i);
    // }

    //sum of n num
    // int n,sum=0;
    // scanf("%d", &n);
    // for ( int i=1; i<=n; i++){
    //     sum=sum+ i;
      
    // }
    // printf("%d", sum);

               //multiplication
    // int n;
    // scanf("%d", &n);
    // for (int i=1; i<=10; i++){
    //     printf("%d X %d= %d\n", n,i, n*i);
    // }
    //factrial
    // int n, fact=1;
    // scanf("%d", &n);
    // for(int i=1; i<=n; i++){
    //     fact=fact*i;
    // }
    // printf("%d", fact);

    //reverse counting from n to1
    // int n;
    // scanf("%d", &n); 
    // for(int i=n; i>=1; i--){
    //     printf("%d\n", i);
    // }
    //        rev
    // int n, rev=0,d;
    // scanf("%d", &n);
    // while(n>0){
    //     d=n%10;
    //     rev=rev *10 +d;
    //     n=n/10;

    // }
    // printf("%d", rev);
           // sum of digits
    // int n,d,sum=0;
    // scanf("%d", &n);
    // while(n>0){
    //     d= n%10;
    //     sum=sum +d;
    //     n= n/10;
    // }
    // printf("%d", sum);
      //pallindrome
    
    // int n, rev=0,d,original;
    // scanf("%d", &n);
    // original = n;
    // while(n>0){
    //     d=n%10;
    //     rev=rev *10 +d;
    //     n=n/10;

    // } if(original ==rev){
    //     printf("palindrome");
    // }else{
    //     printf("not palindrome");
    // }

                       //count digit
    // int n,count=0;
    // scanf("%d", &n);
    // while(n>0){
    //     count=count+1;
    //     n=n/10;
    // }
    // printf("%d", count);                       
                 // largest digit
    // int n,d,max=0;
    // scanf("%d", &n);
    // while(n>0){
    //     d=n%10;
    //     if(d>max){
    //         max= d;
    //     }
    //     n=n/10;
    // }
    // printf("%d", max);

    //fibonacci
    int n, i, a = 0, b = 1, c;

    printf("Enter number of terms: ");
    scanf("%d", &n);
    printf("%d %d", a,b);

    for(i = 3; i <= n; i++)
    {
        printf("%d ", c);

        c = a + b;
        a = b;
        b = c;
    }


    return 0;
}