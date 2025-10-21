#include<stdio.h>
int main()
{
    int i;
    int factorial = 1;

    printf("Enter number: ");
    scanf("%d", &i);

    while (i>1)
    {
        factorial = factorial * i;
        i--;
    }

    printf("factorial = %d\n", factorial);

    return 0;
}