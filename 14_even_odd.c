#include <stdio.h>

int main()
{
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);

    if (number % 2 == 0)
    {
        printf("%d is an Even number.", number);
    }
    else
    {
        printf("%d is an Odd number.", number);
    }

    return 0;
}

/*
Output:
Enter a number: 10
10 is an Even number.
*/
