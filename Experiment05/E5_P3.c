/*
    NAME: Shah Manya Ruchirkumar
    BATCH: F1 (IT_SEM1)
    ROLL NUMBER: IT074
*/

#include<stdio.h>

int main()
{
    int i,j,n,temp;
    int a[100];

    printf("----Sorting an array using Bubble Sort----\n");

    /*----Enter the size of array----*/
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    /*----Enter array elements----*/
    printf("Enter the elements:\n");
    for(i=0; i<n; i++)
        scanf("%d", &a[i]);    

    /*----Sorting the array----*/
    for(i=0; i<n-1; i++)
    {
        for(j=0; j<n-1-i; j++)
        {
            if(a[j] > a[j+1]) //Swap elements to sort in ascending order
            {
                temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
    }

    /*----Display sorted Array----*/
    printf("Array after sorting:\n");
    for(i=0; i<n; i++)
        printf("%d ", a[i]);

    return 0;
}