#include <stdio.h>
int main()
{
    //     int n,i;
    //     int s[20];
    //     printf("Enter the elements of array:");
    //     scanf("%d", &n);

    //     for(i=0;i<n;i++){
    //         scanf("%d", &s[i]);
    //     }
    //     printf("\nArray Elements are: ");
    //     for(i=0;i<n;i++){
    //         printf("%d", s[i]);
    //     }
    //      printf("\n%d", s[3]);
    //      s[3]=11;
    //       printf("\nArray Elements are: ");
    //     for(i=0;i<n;i++){
    //     printf("\n%d",s[i]);
    //     }

    // int n, i, marks[20];
    // int total = 0, pass = 0;
    // float avg;

    // printf("Enter number of students: ");
    // scanf("%d", &n);

    // printf("Enter marks of students:\n");

    // for(i = 0; i < n; i++)
    // {
    //     scanf("%d", &marks[i]);

    //     total = total + marks[i];

    //     if(marks[i] >= 40)
    //     {
    //         pass++;
    //     }
    // }

    // avg = (float)total / n;

    // printf("Passed students = %d\n", pass);
    // printf("Total marks = %d\n", total);
    // printf("Average marks = %.2f\n", avg);

    // int n,marks[5],pos,new_marks;

    // printf("Enter number of students: ");
    // scanf("%d\n", &n);
    // printf("Enter marks: ");
    // for(int i=0;i<n;i++){
    //     scanf("%d",&marks[i]);
    // }
    // scanf("%d", &pos);
    // scanf("%d" , &new_marks);
    // marks[pos-1]= new_marks;
    // for(int i=0;i<n;i++){
    //       printf("%d", marks[i]);
    //       if(i> n-1){
    //         printf("");
    //       }
    // }
    // printf("\n");

    // int n;
    // scanf("%d", &n);
    // int arr[n];

    // for (int i = 0; i < n; i++) {
    //     scanf("%d", &arr[i]);
    // }

    // int pos;
    // scanf("%d", &pos);

    // for (int i = pos - 1; i < n - 1; i++) {
    //     arr[i] = arr[i + 1];
    // }
    // n--;

    // for (int i = 0; i < n; i++) {
    //     printf("%d ", arr[i]);
    // }

    // int n, i, key, found = 0;

    // scanf("%d", &n);

    // int arr[n];

    // for(i = 0; i < n; i++) {
    //     scanf("%d", &arr[i]);
    // }

    // scanf("%d", &key);

    // for(i = 0; i < n; i++) {
    //     if(arr[i] == key) {
    //         printf("Found at position %d", i + 1);
    //         found = 1;
    //         break;
    //     }
    // }

    // if(found == 0) {
    //     printf("Not Found");
    // }
    // int n, i, j, temp;

    // printf("Enter number of elements: ");
    // scanf("%d", &n);

    // int arr[n];

    // printf("Enter %d elements:\n", n);
    // for (i = 0; i < n; i++)
    // {
    //     scanf("%d", &arr[i]);
    // }

    // // Sorting in increasing order
    // for (i = 0; i < n - 1; i++)
    // {
    //     for (j = i + 1; j < n; j++)
    //     {
    //         if (arr[i] > arr[j])
    //         {
    //             temp = arr[i];
    //             arr[i] = arr[j];
    //             arr[j] = temp;
    //         }
    //     }
    // }

    // printf("Array in increasing order:\n");
    // for (i = 0; i < n; i++)
    // {
    //     printf("%d ", arr[i]);
    // }
    // int n, i, j, temp;

    // printf("Enter number of elements: ");
    // scanf("%d", &n);

    // int arr[n];

    // printf("Enter %d elements:\n", n);
    // for (i = 0; i < n; i++)
    // {
    //     scanf("%d", &arr[i]);
    // }

    // // Sorting in decreasing order
    // for (i = 0; i < n - 1; i++)
    // {
    //     for (j = i + 1; j < n; j++)
    //     {
    //         if (arr[i] < arr[j])
    //         {
    //             temp = arr[i];
    //             arr[i] = arr[j];
    //             arr[j] = temp;
    //         }
    //     }
    // }

    // printf("Array in decreasing order:\n");
    // for (i = 0; i < n; i++)
    // {
    //     printf("%d ", arr[i]);
    // }
    
    int n, i, id, found = 0;
    printf("Enter num of books :");
    scanf("%d", &n);

    int bookid[n];
    printf("Enter ids: \n");
    for(i = 0; i < n; i++) {
        scanf("%d", &bookid[i]);
    }
    printf("enter book id that is needed to be found:");
    scanf("%d", &id);

    for(i = 0; i < n; i++) {
        if(bookid[i] == id) {
            printf("Found at position %d", i + 1);
            found = 1;
            break;
        }
    }

    if(found == 0) {
        printf("Not Found");
    }

    
    return 0;
}