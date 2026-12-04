/*
    NAME: Shah Manya Ruchirkumar
    BATCH: F1 (IT_SEM1)
    ROLL NUMBER: IT074
*/

#include <stdio.h>

struct student
{
    char name[30];
    int id;
    float percentage;
};

int main()
{
    struct student s[50];
    struct student *ptr;
    int n, i, max = 0;

    ptr = s;

    // Input number of students
    printf("Enter number of students: ");
    scanf("%d", &n);

    // Input student details using pointer
    for(i = 0; i < n; i++)
    {
        printf("\nEnter details of student %d\n", i+1);

        printf("Enter name: ");
        scanf("%s", (ptr+i)->name);

        printf("Enter ID: ");
        scanf("%d", &(ptr+i)->id);

        printf("Enter percentage: ");
        scanf("%f", &(ptr+i)->percentage);
    }

    // Find highest percentage
    for(i = 1; i < n; i++)
    {
        if((ptr+i)->percentage > (ptr+max)->percentage)
        {
            max = i;
        }
    }

    // Display student with highest percentage
    printf("\nStudent with Highest Percentage\n");

    printf("Name: %s\n", (ptr+max)->name);
    printf("ID: %d\n", (ptr+max)->id);
    printf("Percentage: %.2f\n", (ptr+max)->percentage);

    return 0;
}