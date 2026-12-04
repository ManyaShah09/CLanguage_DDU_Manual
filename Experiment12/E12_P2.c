/*
    NAME: Shah Manya Ruchirkumar
    BATCH: F1 (IT_SEM1)
    ROLL NUMBER: IT074
*/

#include <stdio.h>

int main()
{
    FILE *fp;
    int n, i, num, sum = 0;
    float avg;

    printf("----Write numbers to a file and calculate sum and average----\n");

    printf("Enter the total count of numbers: ");
    scanf("%d", &n);

    if (n <= 0) // Prevent division by zero if n is 0 or negative
    {
        printf("Invalid count!\n");
        return 1;
    }

    // Open file in write mode
    fp = fopen("number.txt", "w");
    if (fp == NULL)
    {
        printf("Error opening file!\n");
        return 1;
    }


    // Write numbers into file
    printf("Enter %d numbers:\n", n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", &num);
        fprintf(fp, "%d ", num);
    }

    fclose(fp);

    // Open file in read mode
    fp = fopen("number.txt", "r");
    if (fp == NULL)
    {
        printf("Error opening file!\n");
        return 1;
    }


    // Read numbers from file
    for (i = 0; i < n; i++)
    {
        fscanf(fp, "%d", &num);
        sum = sum + num;
    }

    // Calculate average
    avg = (float)sum / n;

    printf("\nSum = %d", sum);
    printf("\nAverage = %.2f", avg);

    fclose(fp);

    return 0;
}