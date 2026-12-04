/*
    NAME: Shah Manya Ruchirkumar
    BATCH: F1 (IT_SEM1)
    ROLL NUMBER: IT074
*/

#include<stdio.h>

int main()
{

    int a,b,result;
    char op, temp;

    /*-- Read two numbers from user--*/
    printf("Enter value of a: ");
    scanf("%d", &a);

    printf("Enter value of a: ");
    scanf("%d", &b);

    printf("Enter arithmetic operator(+,-,/,*): ");
    scanf(" %c", &op);

    switch(op)
    {
        case '+':
            result = a + b;
            printf("Result = %d", result);
            break;

        case '-':
            result = a - b;
            printf("Result = %d", result);
            break;

        case '*':
            result = a * b;
            printf("Result = %d", result);
            break;

        case '/':
             if (b != 0) // Prevent division by zero
            {
                result = a / b;
                printf("Result = %d", result);
            }
            else
            {
                printf("Error: Division by zero is not allowed.");
            }
            break;

        default:
            printf("Invalid Operator. Please Try Again."); //// Handles any invalid operator symbol

    }


    return 0;
}