#include <stdio.h>
 int main (){
//     int arr[5][5];
//     for(int i=0;i<3;i++){
//         for(int j=0;j<3;j++){
//             scanf("%d", &arr[i][j]);
           
//         }
//     }
//     for(int i=0;i<3;i++){
//         for(int j=0;j<3;j++){
//             printf("%d ", arr[i][j]);
//         }
//         printf("\n");
// //     }


// int matrix[5][5];
//     int r,c,i,j;
//     printf("\nEnter the number of rows: ");
//     scanf("%d", &r);
//     printf("\nEnter the number of columns: ");
//     scanf("%d", &c);
//     for(i=0;i<r;i++){
//         for(j=0;j<c;j++){
//             scanf("%d", &matrix[i][j]);
//         }
//     }
//         printf("\nMatrix: \n");
//         for(i=0;i<r;i++){
//             for(j=0;j<c;j++){
//                 printf("%d ", matrix[i][j]);
//             }
//             printf("\n");
//         }
    

    int m1[10][10], m2[10][10];
    int r1, c1, r2, c2;

    // Matrix 1 ka size
    printf("Enter rows and columns of Matrix 1: ");
    scanf("%d %d", &r1, &c1);

    // Matrix 2 ka size
    printf("Enter rows and columns of Matrix 2: ");
    scanf("%d %d", &r2, &c2);

    // Matrix 1 input
    printf("Enter elements of Matrix 1:\n");
    for(int i = 0; i < r1; i++)
    {
        for(int j = 0; j < c1; j++)
        {
            scanf("%d", &m1[i][j]);
        }
    }

    // Matrix 2 input
    printf("Enter elements of Matrix 2:\n");
    for(int i = 0; i < r2; i++)
    {
        for(int j = 0; j < c2; j++)
        {
            scanf("%d", &m2[i][j]);
        }
    }

    // Matrix 1 output
    printf("\nMatrix 1:\n");
    for(int i = 0; i < r1; i++)
    {
        for(int j = 0; j < c1; j++)
        {
            printf("%d ", m1[i][j]);
        }
        printf("\n");
    }

    // Matrix 2 output
    printf("\nMatrix 2:\n");
    for(int i = 0; i < r2; i++)
    {
        for(int j = 0; j < c2; j++)
        {
            printf("%d ", m2[i][j]);
        }
        printf("\n");
    }
    if(r1 == r2 && c1==c2){
        int sum[r1][c1];
        for(int i=0; i<r1;i++)
        {
            for(int j=0;j<c1;j++){
                sum[i][j] = m1[i][j]+ m2[i][j];
            }
        }
        printf("\n Sum of Matrix 1 and 2:\n");
        for(int i=0; i<r1;i++){
            for(int j=0; j<c1; j++){
                printf("%d ",sum[i][j]);
            }
            printf("\n");
        }
    }
    else{
        printf("\nMatrix addition is not possible.\n");
    }
    
    return 0;

}
 