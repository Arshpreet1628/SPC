#include <stdio.h>

int main()
{
    int studentCount = 30;
    float temperature = 16.2;
    char section = 'A';
    const int Max_marks = 100;

    {
        int Number = 10;
        printf("Number: %d\n", Number);
    }

    printf("Student Count: %d\n", studentCount);
    printf("Temperature: %.1f\n", temperature);
    printf("Section: %c\n", section);
    printf("Maximum Marks: %d\n", Max_marks);

    return 0;
}