/*
    NAME: Shah Manya Ruchirkumar
    BATCH: F1 (IT_SEM1)
    ROLL NUMBER: IT074
*/

#include<stdio.h>

void sort(int a[], int n) //Function Definition
{
    int i, j, temp;

    // Compare each element with remaining elements to sort in ascending order
    for(i=0; i<n; i++)
        for(j=i+1; j<n; j++)
        {
            if(a[i] > a[j])
            {
                //Swapping elements
                temp = a[i]; 
                a[i] = a[j];
                a[j] = temp;
            }
        }

}
int main()
{
    int a[100], n, i;

    printf("----Sort an array in ascending order using a function----\n");

    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Check if array size is within valid range (1 to 100)
    if(n < 1 || n > 100)
    {
        printf("Invalid number of elements!");
        return 0;
    }

    printf("Enter the elements:\n");
    for(i=0; i<n; i++)
        scanf("%d",&a[i]);

    sort(a,n); //Function Call

    //Displaying sorted elements 
    printf("Numbers in ascending order:\n");
    for(i=0; i<n; i++)
        printf("%d ",a[i]); 

    return 0;
}

