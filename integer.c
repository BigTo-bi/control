#include<stdio.h>
int main()
{
    int num;

    printf("Enter number:");
    scanf("%d", &num);

    if (num>0)
    {
        printf("%d is a positive number\n");
    }
    else if (num<0)
    {
        printf("%d is a negative number\n");
    }
    
    return 0;
}