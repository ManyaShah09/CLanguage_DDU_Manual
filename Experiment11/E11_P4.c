/*
    NAME: Shah Manya Ruchirkumar
    BATCH: F1 (IT_SEM1)
    ROLL NUMBER: IT074
*/

#include<stdio.h>

int *maxOfArray(int a[], int n)
{
    int i;
    int *max;

    max = &a[0];

    for(i=1; i<n; i++)
    {
        if(a[i] > *max)
        {
            max = &a[i];
        }
    }

    return max;
}

int main()
{
    int a[100], n, i;
    int *m;

    printf("Enter the size of array: ");
    scanf("%d", &n);

    printf("Enter the elements of array:\n");

    for(i=0; i<n; i++)
        scanf("%d", &a[i]);

    m = maxOfArray(a,n); //Function Call

    printf("Maximum number from the given array is = %d", *m);

    return 0;
}