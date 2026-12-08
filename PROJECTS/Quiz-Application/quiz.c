#include <stdio.h>

int main()
{
    int answer;
    int score = 0;

    printf("================================\n");
    printf("     WELCOME TO C QUIZ GAME\n");
    printf("================================\n");

    // Question 1
    printf("\n1. Who developed C language?\n");
    printf("A. James Gosling\n");
    printf("B. Dennis Ritchie\n");
    printf("C. Bjarne Stroustrup\n");
    printf("D. Guido van Rossum\n");

    printf("Enter your answer (1-4): ");
    scanf("%d", &answer);

    if(answer == 2)
    {
        printf("Correct answer!\n");
        score++;
    }
    else
    {
        printf("Wrong! Correct answer is B.\n");
    }

    // Question 2
    printf("\n2. Which symbol ends a C statement?\n");
    printf("1. .\n");
    printf("2. ,\n");
    printf("3. ;\n");
    printf("4. :\n");

    printf("Enter your answer (1-4): ");
    scanf("%d", &answer);

    if(answer == 3)
    {
        printf("Correct answer!\n");
        score++;
    }
    else
    {
        printf("Wrong! Correct answer is 3.\n");
    }

    // Question 3
    printf("\n3. Which function is used to print output?\n");
    printf("1. scanf()\n");
    printf("2. printf()\n");
    printf("3. main()\n");
    printf("4. input()\n");

    printf("Enter your answer (1-4): ");
    scanf("%d", &answer);

    if(answer == 2)
    {
        printf("Correct answer!\n");
        score++;
    }
    else
    {
        printf("Wrong! Correct answer is 2.\n");
    }

    // Question 4
    printf("\n4. Which data type stores integers?\n");
    printf("1. float\n");
    printf("2. char\n");
    printf("3. int\n");
    printf("4. double\n");

    printf("Enter your answer (1-4): ");
    scanf("%d", &answer);

    if(answer == 3)
    {
        printf("Correct answer!\n");
        score++;
    }
    else
    {
        printf("Wrong! Correct answer is 3.\n");
    }

    // Question 5
    printf("\n5. Which loop executes at least once?\n");
    printf("1. for loop\n");
    printf("2. while loop\n");
    printf("3. do-while loop\n");
    printf("4. None\n");

    printf("Enter your answer (1-4): ");
    scanf("%d", &answer);

    if(answer == 3)
    {
        printf("Correct answer!\n");
        score++;
    }
    else
    {
        printf("Wrong! Correct answer is 3.\n");
    }

    // Final result
    printf("\n================================\n");
    printf("          QUIZ RESULT\n");
    printf("================================\n");

    printf("Total Questions: 5\n");
    printf("Correct Answers: %d\n", score);
    printf("Wrong Answers: %d\n", 5 - score);
    printf("Your Score: %d/5\n", score);

    if(score == 5)
    {
        printf("Excellent performance!\n");
    }
    else if(score >= 3)
    {
        printf("Good job!\n");
    }
    else
    {
        printf("Keep practising!\n");
    }

    return 0;
}
