/*
    NAME: Shah Manya Ruchirkumar
    BATCH: F1 (IT_SEM1)
    ROLL NUMBER: IT074
*/

#include<stdio.h>

int isSymmetric(int *a, int n)
{
    int i,j;

    for(i=0; i<n; i++)
        for(j=0; j<n; j++)
        {
            if( *((a + i*n) + j) != ( *((a + j*n) + j) ) )
                return 0;
        }

    return 1;
}

int main()
{
    int a[100][100], n,i,j;

    printf("Enter the size of matrix: ");
    scanf("%d", &n);

    printf("Enter the elements of matrix:\n");

    for(i=0; i<n; i++)
        for(j=0; j<n; j++)
            scanf("%d", &a[i][j]);

    if(isSymmetric(&a[0][0],n))
        printf("The given matrix is Symmetric.");

    else
        printf("The given matrix is not Symmetric.");

    return 0;
}