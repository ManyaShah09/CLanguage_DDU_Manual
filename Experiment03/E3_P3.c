/*
    NAME: Shah Manya Ruchirkumar
    BATCH: F1 (IT_SEM1)
    ROLL NUMBER: IT074
*/

#include<stdio.h>

int main()
{

    float marks;

    /*-- Read marks from user--*/
    printf("Enter your marks (in range of 0 to 100): ");
    scanf("%f", &marks);

    /*--Assign grade based on marks range--*/
    if( (marks >= 80) && (marks < 100) )
        printf("Your grade s 'A' ");

    else if ( (marks >= 61) && (marks < 80) )
        printf("Your grade s 'B' ");

    else if ( (marks >= 51) && (marks <= 60) )
        printf("Your grade s 'C' ");

    else if ( (marks >= 41) && (marks <= 50) )
        printf("Your grade s 'D' ");

    else if ( (marks >= 35) && (marks <= 40) )
        printf("Your grade s 'E' ");

    else if ( (marks < 35) && (marks >= 0) )
        printf("Your grade s 'F' ");

    else
        printf("Invalid Marks"); /*--Handles marks < 0 or >= 100--*/

    return 0;
}