/*
    NAME: Shah Manya Ruchirkumar
    BATCH: F1 (IT_SEM1)
    ROLL NUMBER: IT074
*/

#include <stdio.h>

#define CURRENT_YEAR 2026

// Structure containing a union to store either age or birth year
struct person
{
    char name[30];

    union
    {
        int age;
        int year;
    } info;
};

int main()
{
    struct person p;
    int i, day, month, year, age;

    printf("----Display person details based on age using struct and union----\n");

     // Loop to read and display details of 10 people
    for(i = 0; i < 10; i++)
    {
        printf("\nEnter details of person %d\n", i+1);

        printf("Enter name: ");
        scanf("%s", p.name);

        printf("Enter birth date (DD MM YYYY): ");
        scanf("%d%d%d", &day, &month, &year);

        age = CURRENT_YEAR - year;

        printf("\nName: %s\n", p.name);

        // Display details based on age category
        if(age <= 18)
        {
            printf("Date of Birth: %02d-%02d-%04d\n",
                   day, month, year);
        }
        else if(age > 60)
        {
            printf("Old Person\n");
        }
        else
        {
            p.info.age = age;
            printf("Age: %d years\n", p.info.age);
        }
    }

    return 0;
}