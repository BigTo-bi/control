#include<stdio.h>
int main()
{
    float num1;
    float num2;
    char operator;
    float sum;
    float difference;
    float product;
    float quotient;

    printf("Enter first number: ");
    scanf("%f", &num1);

    printf("Enter second number: ");
    scanf("%f", &num2);

    printf("Enter operator: ");
    scanf(" %c", &operator);

    switch (operator)
    {
    case '+':
        sum = num1 + num2;
        printf("sum: %f\n", sum);
        break;

    case '-':
        difference = num1 - num2;
        printf("difference: %f\n", difference);
        break;

    case '*':
        product = num1 * num2;
        printf("product: %f\n", product);
        break;

    case '/':
        quotient = num1 / num2;
        printf("quotient: %f\n", quotient);
        break;

    default:
    printf("Invalid number, try again");
        break;
    }

}