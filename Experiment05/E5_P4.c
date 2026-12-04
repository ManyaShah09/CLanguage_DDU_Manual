/*
    NAME: Shah Manya Ruchirkumar
    BATCH: F1 (IT_SEM1)
    ROLL NUMBER: IT074
*/

#include<stdio.h>

int main()
{

    int a[100], n, i;
    int max, min, max_pos, min_pos, temp;

    printf("----Swap maximum and minimum elements in an array----\n");


    /*----Enter the size of array----*/
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    /*----Enter array elements----*/
    printf("Enter the elements:\n");
    for(i=0; i<n; i++)
        scanf("%d", &a[i]);

    /*----Assume 1st element is both minimum & maximum----*/
    max = min = a[0];
    max_pos = min_pos = 0;

    /*----Find maximum and minimum----*/
    for(i=0; i<n; i++)
    {
        if(a[i] > max)
        {
            max = a[i]; // Update max value and its index
            max_pos = i;
        }

        if(a[i] < min)
        {
            min = a[i]; // Update min value and its index
            min_pos = i;
        }
    }

    printf("Maximum number = %d\n", max);
    printf("Minimum number = %d\n", min);

     /*----swapping the positions----*/
    temp = a[max_pos];
    a[max_pos] = a[min_pos];
    a[min_pos] = temp;

    
    /*----swapping the positions----*/
    printf("-----Array after Swapping maximum and minimum------\n");

    for(i=0; i<n; i++)
        printf("%d ", a[i]);

    return 0;
}