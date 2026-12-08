#include <stdio.h>

int main()
{
    float length, breadth, area;

    printf("Enter length of rectangle: ");
    scanf("%f", &length);

    printf("Enter breadth of rectangle: ");
    scanf("%f", &breadth);

    area = length * breadth;

    printf("Area of Rectangle = %.2f", area);

    return 0;
}

/*
Output:
Enter length of rectangle: 10
Enter breadth of rectangle: 5
Area of Rectangle = 50.00
*/
