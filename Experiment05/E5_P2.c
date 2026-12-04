/*
    NAME: Shah Manya Ruchirkumar
    BATCH: F1 (IT_SEM1)
    ROLL NUMBER: IT074
*/

#include<stdio.h>

int main()
{

    int a[3][3], b[3][3], c[3][3];
    int i,j,k;

    printf("----Multiplication of two 3x3 matrices----\n");
    
    /*--Read elements of first 3x3 matrix--*/
    printf("Enter elements of first matrix of order 3x3:\n");

    for(i=0; i<3; i++)
    {
        for(j=0; j<3; j++)
        scanf("%d", &a[i][j]);
    }

    /*--Read elements of second 3x3 matrix--*/
    printf("Enter elements of second matrix of order 3x3:\n");

    for(i=0; i<3; i++)
    {
        for(j=0; j<3; j++)
        scanf("%d", &b[i][j]);
    }

    /*-- Multiply matrices a and b, storing result in c--*/
    for(i=0; i<3; i++)
    {
        for(j=0; j<3; j++)
        {
            c[i][j] = 0; //Initialize result cell to 0 

            for(k=0; k<3; k++)
                c[i][j] =  c[i][j] +  a[i][k] * b[k][j] ;
        }
    }

    /*--Display the resultant matrix--*/
    printf("Multiplication of two matrices:\n");

    for(i=0; i<3; i++)
    {
        for(j=0; j<3; j++)
        printf("%d\t", c[i][j]);

        printf("\n");
    }

    return 0;
}