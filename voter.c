#include<stdio.h>

void clearBuffer()
{
    int ch = getchar();
    while (ch != '\n' && ch != EOF);
}
int main()
{
    int age;
    char voters_card;

    printf("Enter your age: ");
    scanf("%d", &age);
    clearBuffer();

    printf("Do you have a voters card?: ");
    scanf("%c", &voters_card);

    if ( age >= 18 && voters_card=='y')
    {
        printf("You are eligible to vote\n");
    }
    else
    {
        printf("You are not eligible to vote\n");
    }
    
    return 0;
}