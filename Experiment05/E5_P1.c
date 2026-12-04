/*
    NAME: Shah Manya Ruchirkumar
    BATCH: F1 (IT_SEM1)
    ROLL NUMBER: IT074
*/

#include<stdio.h>

int main()
{
    int a[100];
    int i,n, sum = 0 ;
    float average;

    printf("----To calculate the sum and average of given number----\n");

    /*--Read array size--*/
    printf("Enter the size of Array: ");
    scanf("%d", &n);

    /*--Read n elements into the array--*/
    printf("Enter the elements of array: ");
    for(i=0; i<n; i++)
        scanf("%d", &a[i]);

    /*--Calculate sum of all elements--*/
    for(i=0; i<n; i++)
        sum += a[i];

    average = ((float)sum) / n;

    printf("The Sum of number %d is %d\n",n, sum);

    printf("\nThe average of %d is %f\n",n,average);

    return 0;
}