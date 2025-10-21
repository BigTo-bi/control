#include <stdio.h>
int main()
{
    int score;

    printf("Input score: ");
    scanf("%d", &score);

    if (score>=75)
    {
        printf("Grade: A\n");
    }
    else if (score>65)
    {
        printf("Grade: B\n");
    }
    
    else if (score>=60)
    {
        printf("Grade: C\n");
    }
    else if (score>=55)
    {
        printf("Grade: D\n");
    }
    else if (score>=50)
    {
        printf("Grade: E\n");
    }
    else
    {
        printf("Grade: F\n");
    }
    
    
    return 0;
}