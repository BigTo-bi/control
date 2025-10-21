#include<stdio.h>
int main()
{
    int num;

    printf("Enter number: ");
    scanf("%d", &num);

    if ((num > 10) && (num < 50) && (num %5 == 0))
    {
        printf("%d is between 10 - 50 and is divisible by 5\n");
    }
    else if ((num > 10) && (num < 50) && (num %5 != 0))
    {
        printf("%d is between 10 - 50 but is not divisible by 5\n");
    }
    //else if ((num < 10) || (num > 50) && (num %5 != 0))
    //{
    //  printf("%d is not between 10 - 50 and is not divisible by 5\n");
    //}
    else if ((num < 10) || (num > 50) && (num %5 == 0))
    {
        printf("%d is not between 10 - 50 but is divisible by 5\n");
    }
    else
    {
        printf("%d is not between 10 - 50 and is not divisible by 5\n");
    }
    
    return 0;
}