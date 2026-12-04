/*
    NAME: Shah Manya Ruchirkumar
    BATCH: F1 (IT_SEM1)
    ROLL NUMBER: IT074
*/

#include<stdio.h>

void addMatrix(int *a, int *b, int *c)
{
    int i,j;

    for(i=0; i<3; i++)
        for(j=0; j<3; j++)
        {
            *((c + i*3) + j) = *((a + i*3) + j) + *((b + i*3) + j);
        }
}

int main()
{
    int a[3][3], b[3][3], c[3][3];
    int i,j;

    printf("Enter elements of first matrix of order 3x3 :\n");

    for(i=0; i<3; i++)
        for(j = 0; j < 3; j++)
            scanf("%d", &a[i][j]);

     printf("Enter elements of second matrix of order 3x3 :\n");

    for(i=0; i<3; i++)
        for(j = 0; j < 3; j++)
            scanf("%d", &b[i][j]);

    addMatrix(&a[0][0], &b[0][0], &c[0][0]);

    printf("Addition of two matrices:\n");

    for(i=0; i<3; i++)
        for(j=0; j<3; j++)
            printf("%d\t", c[i][j]);

        printf("\n");


    return 0;
}