#include<stdio.h>
int main()
{
    int Basic_Salary;

    scanf("%d",&Basic_Salary);

    float HRA = Basic_Salary * 20/100;
    printf("\n HRA:%f",HRA);

    float DA = Basic_Salary * 10/100;
    printf("\n DA:%f",DA);

    float Gross_Salary = Basic_Salary + HRA + DA;
    printf("\n Gross_Salary:%f", Gross_Salary);

    return 0;
}