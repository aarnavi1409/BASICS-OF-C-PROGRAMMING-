#include <stdio.h>

int main()
{
    float marks1, marks2, marks3, marks4, marks5;
    float total, percentage;

    printf("Enter marks of five subjects:\n");

    scanf("%f", &marks1);
    scanf("%f", &marks2);
    scanf("%f", &marks3);
    scanf("%f", &marks4);
    scanf("%f", &marks5);

    total = marks1 + marks2 + marks3 + marks4 + marks5;

    percentage = (total / 500) * 100;

    printf("Total Marks = %.2f\n", total);
    printf("Percentage = %.2f%%", percentage);

    return 0;
}

/*
Output:
Enter marks of five subjects:
80
75
90
85
70
Total Marks = 400.00
Percentage = 80.00%
*/
