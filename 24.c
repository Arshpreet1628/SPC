#include <stdio.h>
int main()
{
    // int a[10][10], b[10][10], c[10][10];
    // int r1, c1, r2, c2, i, j, k;

    // printf("Enter rows and columns of first matrix: ");
    // scanf("%d%d", &r1, &c1);

    // printf("Enter rows and columns of second matrix: ");
    // scanf("%d%d", &r2, &c2);

    // if (c1 != r2) {
    //     printf("Matrix multiplication is not possible!\n");
    //     return 0;
    // }

    // printf("Enter elements of first matrix:\n");
    // for (i = 0; i < r1; i++)
    //     for (j = 0; j < c1; j++)
    //         scanf("%d", &a[i][j]);

    // printf("Enter elements of second matrix:\n");
    // for (i = 0; i < r2; i++)
    //     for (j = 0; j < c2; j++)
    //         scanf("%d", &b[i][j]);

    // // Display first matrix
    // printf("\nFirst Matrix:\n");
    // for (i = 0; i < r1; i++) {
    //     for (j = 0; j < c1; j++)
    //         printf("%d ", a[i][j]);
    //     printf("\n");
    // }

    // // Display second matrix
    // printf("\nSecond Matrix:\n");
    // for (i = 0; i < r2; i++) {
    //     for (j = 0; j < c2; j++)
    //         printf("%d ", b[i][j]);
    //     printf("\n");
    // }

    // // Matrix multiplication
    // for (i = 0; i < r1; i++) {
    //     for (j = 0; j < c2; j++) {
    //         c[i][j] = 0;
    //         for (k = 0; k < c1; k++) {
    //             c[i][j] += a[i][k] * b[k][j];
    //         }
    //     }
    // }

    // // Display result matrix
    // printf("\nProduct Matrix:\n");
    // for (i = 0; i < r1; i++) {
    //     for (j = 0; j < c2; j++)
    //         printf("%d ", c[i][j]);
    //     printf("\n");
    // }

    // int a[10][10], t[10][10];
    // int rows, cols, i, j;

    // printf("Enter rows and columns of matrix: ");
    // scanf("%d%d", &rows, &cols);

    // printf("Enter matrix elements:\n");
    // for(i = 0; i < rows; i++) {
    //     for(j = 0; j < cols; j++) {
    //         scanf("%d", &a[i][j]);
    //     }
    // }

    // // Display original matrix
    // printf("\nOriginal Matrix:\n");
    // for(i = 0; i < rows; i++) {
    //     for(j = 0; j < cols; j++) {
    //         printf("%d ", a[i][j]);
    //     }
    //     printf("\n");
    // }

    // // Find transpose
    // for(i = 0; i < rows; i++) {
    //     for(j = 0; j < cols; j++) {
    //         t[j][i] = a[i][j];
    //     }
    // }

    // // Display transpose matrix
    // printf("\nTranspose Matrix:\n");
    // for(i = 0; i < cols; i++) {
    //     for(j = 0; j < rows; j++) {
    //         printf("%d ", t[i][j]);
    //     }
    //     printf("\n");
    // }

    // int N, M;

    // printf("Enter number of students: ");
    // scanf("%d", &N);

    // printf("Enter number of subjects: ");
    // scanf("%d", &M);

    // int marks[N][M];
    // int total[N];

    // // Input marks
    // printf("\nEnter marks:\n");
    // for (int i = 0; i < N; i++)
    // {
    //     printf("Student %d:\n", i + 1);
    //     for (int j = 0; j < M; j++)
    //     {
    //         printf("Subject %d: \n", j + 1);
    //         scanf("%d", &marks[i][j]);
    //     }
    // }

    // // Calculate total marks of each student
    // printf("\nTotal Marks of Each Student:\n");
    // for (int i = 0; i < N; i++)
    // {
    //     total[i] = 0;

    //     for (int j = 0; j < M; j++)
    //     {
    //         total[i] += marks[i][j];
    //     }

    //     printf("Student %d = %d\n", i + 1, total[i]);
    // }

    // // Find highest scorer
    // int highest = total[0];
    // int topper = 0;

    // for (int i = 1; i < N; i++)
    // {
    //     if (total[i] > highest)
    //     {
    //         highest = total[i];
    //         topper = i;
    //     }
    // }

    // printf("\nHighest Total Marks:\n");
    // printf("Student %d scored %d marks\n", topper + 1, highest);

    // // Calculate average of each subject
    // printf("\nAverage Marks of Each Subject:\n");

    // for (int j = 0; j < M; j++)
    // {
    //     int sum = 0;

    //     for (int i = 0; i < N; i++)
    //     {
    //         sum += marks[i][j];
    //     }

    //     float avg = (float)sum / N;
    //     printf("Subject %d Average = %.2f\n", j + 1, avg);
    // }
   
    // int R, C;
    // int seats[100][100];
    // int booked = 0, available = 0;
    // int row, col;
    // int i, j;

    // scanf("%d %d", &R, &C);

    // for (i = 0; i < R; i++) {
    //     for (j = 0; j < C; j++) {
    //         scanf("%d", &seats[i][j]);
    //         if (seats[i][j] == 1) {
    //             booked++;
    //         } else {
    //             available++;
    //         }
    //     }
    // }

    // scanf("%d %d", &row, &col);

    // printf("Booked Seats: %d\n", booked);
    // printf("Available Seats: %d\n", available);
    // printf("\n");

    // /* Input uses 1-based row and column numbers */
    // if (seats[row - 1][col - 1] == 0) {
    //     printf("Seat Available\n");
    //     seats[row - 1][col - 1] = 1;
    //     printf("Seat Booked Successfully\n");
    // } else {
    //     printf("Seat Already Booked\n");
    // }

    // printf("\nUpdated Seating Arrangement:\n");
    // for (i = 0; i < R; i++) {
    //     for (j = 0; j < C; j++) {
    //         printf("%d", seats[i][j]);
    //         if (j < C - 1) {
    //             printf(" ");
    //         }
    //     }
    //     printf("\n");
    // }


    // int N, M;
    // int sales[100][100];
    // int productTotal[100];
    // int dayTotal[100];
    // int bestProduct = 0;
    // int bestDay = 0;
    // int i, j;

    // scanf("%d %d", &N, &M);

    // for (j = 0; j < M; j++) {
    //     dayTotal[j] = 0;
    // }

    // for (i = 0; i < N; i++) {
    //     productTotal[i] = 0;
    //     for (j = 0; j < M; j++) {
    //         scanf("%d", &sales[i][j]);
    //         productTotal[i] += sales[i][j];
    //         dayTotal[j] += sales[i][j];
    //     }
    // }

    // for (i = 0; i < N; i++) {
    //     printf("Product %d Total Sales: %d\n", i + 1, productTotal[i]);
    //     if (productTotal[i] > productTotal[bestProduct]) {
    //         bestProduct = i;
    //     }
    // }

    // printf("\nBest Selling Product: Product %d\n\n", bestProduct + 1);

    // for (j = 0; j < M; j++) {
    //     printf("Day %d Total Sales: %d\n", j + 1, dayTotal[j]);
    //     if (dayTotal[j] > dayTotal[bestDay]) {
    //         bestDay = j;
    //     }
    // }

    // printf("\nHighest Sales Day: Day %d\n", bestDay + 1);

    
    int N, M;
    int traffic[100][100];
    int roadTotal[100];
    int intervalTotal[100];
    int highestRoad = 0;
    int highestInterval = 0;
    int roadsOver100 = 0;
    int i, j;

    scanf("%d %d", &N, &M);

    for (j = 0; j < M; j++) {
        intervalTotal[j] = 0;
    }

    for (i = 0; i < N; i++) {
        int over100 = 0;
        roadTotal[i] = 0;

        for (j = 0; j < M; j++) {
            scanf("%d", &traffic[i][j]);
            roadTotal[i] += traffic[i][j];
            intervalTotal[j] += traffic[i][j];
            if (traffic[i][j] > 100) {
                over100 = 1;
            }
        }

        if (over100) {
            roadsOver100++;
        }
    }

    for (i = 0; i < N; i++) {
        printf("Road %d Total Vehicles: %d\n", i + 1, roadTotal[i]);
        if (roadTotal[i] > roadTotal[highestRoad]) {
            highestRoad = i;
        }
    }

    for (j = 0; j < M; j++) {
        if (intervalTotal[j] > intervalTotal[highestInterval]) {
            highestInterval = j;
        }
    }

    printf("\nHighest Traffic Road: Road %d\n", highestRoad + 1);
    printf("Highest Traffic Interval: Interval %d\n", highestInterval + 1);
    printf("Roads with more than 100 vehicles in any interval: %d\n", roadsOver100);

    
    return 0;
}
