#include <stdio.h>
int main(){
    // int n=5;
    // for(int i=0; i<n; i++){
    //     printf("*\n");
    // }
    // int n;
    // scanf("%d", &n);
    // for(int i=0; i<n ; i++){
    //     for(int j=0; j<n; j++)
    //     {
            
    //      printf("*");
    //      }
    //     printf("\n");

    // }
    // int n;
    // scanf("%d", &n);
    // for(int i=1; i<=n ; i++){
    //     for(int j=1; j<=i; j++)
    //     {
            
    //      printf("*");
    //      }
    //     printf("\n");

    // }

    // int n;
    // scanf("%d", &n);
    // for(int i=1; i<=n ; i++){
    //     for(int j=1; j<=n+1-i; j++)
    //     {
            
    //      printf("*");
    //      }
    //     printf("\n");

    // }

    // int n;
    // scanf("%d", &n);
    // for(int i=1; i<=n ; i++){
    //     for(int j=1; j<=i; j++)
    //     {
            
    //      printf("%d", i);
    //      }
    //     printf("\n");

    // }

    // int n;
    // scanf("%d", &n);
    // for(int i=1; i<=n ; i++){
    //     for(int j=1; j<=i; j++)
    //     {
            
    //      printf("%d",j);
    //      }
    //     printf("\n");

    // }
    // int n;
    // scanf("%d", &n);
    // for(int i=1; i<=n ; i++){
    //     for(int j=1; j<=n-i; j++)
    //     {
    //      printf(" ");
    //      }
    //      for(int k=1; k<=i; k++)
    //      {
    //         printf("*");
    //      }
    //     printf("\n");

    // }
    // int n;
    // scanf("%d", &n);
    // for(int i=n; i>=1 ; i--){
    //     for(int j=1; j<=n-i; j++)
    //     {
            
    //      printf(" ");
    //      }
    //          for(int k=1; k<=i; k++)
    //     {
    //      printf("*");
    //     }
    //     printf("\n");

    // }
    // int n;
    // scanf("%d", &n);
    // for(int i=1; i<=n ; i++){
    //     for(int j=1; j<=n-i; j++)
    //     {
    //      printf(" ");
    //      }
    //      for(int k=1; k<=(2*i-1); k++)
    //      {
    //         printf("*");
    //      }
    //     printf("\n");

    // }
    // int n;
    // scanf("%d", &n);
    // for(int i=n; i>=1 ; i--){
    //     for(int j=0; j<n-i; j++)
    //     {
    //      printf(" ");
    //      }
    //      for(int k=1; k<=(2*i-1); k++)
    //      {
    //         printf("*");
    //      }
    //     printf("\n");

    // }
    

    int n;
    scanf("%d", &n);
    for(int i=1; i<=n ; i++){
        for(int j=1; j<=n-i; j++)
        {
         printf(" ");
         }
         for(int k=1; k<=(2*i-1); k++)
         {
            printf("*");
         }
        printf("\n");

    }
    for(int i=n; i>=1 ; i--){
        for(int j=0; j<n-i; j++)
        {
         printf(" ");
         }
         for(int k=1; k<=(2*i-1); k++)
         {
            printf("*");
         }
        printf("\n");

    }

    
    
    return 0;
    
    
}

   
