#include<stdio.h>
int main()
{
    char password[12]= "Unbreakable";
    char enteredpass[50];

    do
    {
        printf("Enter password: ");
        scanf("%s", &enteredpass);

        if (enteredpass != password)
        {
            printf("Incorrect password!, Try again\n");
        }
        

    } while (enteredpass != password);

    printf("Access granted!\n");
    
    return 0;
}