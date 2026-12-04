/*
    NAME: Shah Manya Ruchirkumar
    BATCH: F1 (IT_SEM1)
    ROLL NUMBER: IT074
*/

#include <stdio.h>

int main()
{
    int a[100], n, i, element;
    int pos = -1; // -1 means element not found yet

    printf("----Delete an element from an array----\n");

    // Input number of elements
    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Input array elements
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    // Input element to delete
    printf("Enter element to delete: ");
    scanf("%d", &element);

    // Search for the element
    for(i = 0; i < n; i++)
    {
        if(a[i] == element)
        {
            pos = i;
            break;
        }
    }

    // Delete the element by shifting elements
    if(pos != -1)
    {
        for(i = pos; i < n - 1; i++)
        {
            a[i] = a[i + 1];
        }

        n--;

        // Display updated array
        printf("Array after deletion:\n");
        for(i = 0; i < n; i++)
        {
            printf("%d ", a[i]);
        }
    }
    else
    {
        printf("Element not found.");
    }

    return 0;
}
