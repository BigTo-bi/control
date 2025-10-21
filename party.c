#include<stdio.h>

void clearBuffer()
{
    int ch = getchar();
    while (ch != '\n' && ch != EOF);
}
int main()
{
    int age;
    char gender;

    printf("Enter your age: ");
    scanf("%d", &age);
    clearBuffer();

    printf("Enter your gender: ");
    scanf("%c", &gender);

    if (( age >= 18 && gender=='m')|| (age>=18 && gender=='f'))
    {
        printf("You can attend the party\n");
    }
    else
    {
        printf("You can't attend the party\n");
    }
    
    return 0;
}