/*
    NAME: Shah Manya Ruchirkumar
    BATCH: F1 (IT_SEM1)
    ROLL NUMBER: IT074
*/

#include <stdio.h>

int main()
{
    int a[100], n, i, element, index;

    printf("----Insert an element into an array----\n");

    // Input number of elements
    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Input array elements
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    // Input index and element
    printf("Enter index where you want to insert (index starts from zero) : ");
    scanf("%d", &index);

    printf("Enter element to insert: ");
    scanf("%d", &element);

    // Shift elements to the right
    for(i = n; i > index; i--)
    {
        a[i] = a[i - 1];
    }

    // Insert element
    a[index] = element;
    n++;

    // Display updated array
    printf("Array after insertion:\n");
    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}

