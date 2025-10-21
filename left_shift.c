#include<stdio.h>
int main()
{
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);

    printf("Original number: %d\n", number);
    printf("Left shifted by 1: %d\n", number >>1 );
    printf("multiplied by 2: %d\n", number * 2);
    
}