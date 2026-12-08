#include <stdio.h>

int main()
{
    int n, num, max, min;

    printf("Enter how many numbers: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Invalid number of elements.");
        return 0;
    }

    printf("Enter number 1: ");
    scanf("%d", &num);

    max = min = num;

    for (int i = 2; i <= n; i++)
    {
        printf("Enter number %d: ", i);
        scanf("%d", &num);

        if (num > max)
            max = num;

        if (num < min)
            min = num;
    }

    printf("Maximum number = %d\n", max);
    printf("Minimum number = %d", min);

    return 0;
}

/*
Output:
Enter how many numbers: 5
Enter number 1: 10
Enter number 2: 25
Enter number 3: 5
Enter number 4: 40
Enter number 5: 15
Maximum number = 40
Minimum number = 5
*/
