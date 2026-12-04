/*
    NAME: Shah Manya Ruchirkumar
    BATCH: F1 (IT_SEM1)
    ROLL NUMBER: IT074
*/

#include<stdio.h>

// Function declaration
float addition( float a, float b);
float subtraction( float a, float b);
float multiplication( float a, float b);
float division( float a, float b);

int main()
{

    float a, b, result;
    char op;

    printf("----Arithmetic calculator using functions----\n");

    // Input two numbers and operator
    printf("Enter first number: ");
    scanf("%f", &a);

    printf("Enter second number: ");
    scanf("%f", &b);

    printf("Enter operator(+,-,*,/): ");
    scanf("%c", &op);

     // Call matching arithmetic function
    switch(op)
    {
        case '+':
            result = addition(a,b);
            break;

        case '-':
            result = subtraction(a,b);
            break;

        case '*':
            result = multiplication(a,b);
            break;

        case '/':
            if (b == 0) // Prevent division by zero
            {
                printf("Error: Cannot divide by zero.\n");
                return 0;
            }
            result = division(a, b);
            break;


        default:
            printf("Invalid Operator\n");

        return 0;
    }

    printf("Result = %.2f", result);

    return 0;
}

// Function definition
float addition( float a, float b)
{
    return (a+b);
}

float subtraction( float a, float b)
{
    return (a-b);
}

float multiplication( float a, float b)
{
    return (a*b);

}
float division( float a, float b)
{
    return (a/b);
}
