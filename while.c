#include<stdio.h>


int main()
{
    int i = 1;
    int result = 0;

    while (i<=100)
    {
        result = result + i;
        printf("Result = %d\n", result);
        i++;
        
    }
    printf("Result is = %d\n", result);
    return 0;
}