#include <stdio.h>

int main()
{
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);

    if (number > 0)
    {
        printf("%d is a Positive number.", number);
    }
    else if (number < 0)
    {
        printf("%d is a Negative number.", number);
    }
    else
    {
        printf("The number is Zero.");
    }

    return 0;
}

/*
Output:
Enter a number: -5
-5 is a Negative number.
*/
