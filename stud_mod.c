#include <stdio.h>
#include <string.h>
#include "student.h"

void modify_student(SLL *ptr)
{
    SLL *temp;
    int roll, count = 0, found = 0;
    char ch, name[50];
    float per;

    if(ptr == NULL)
    {
        printf("No student records available\n");
        return;
    }

    printf("\nEnter which record to search for modification\n");
    printf("R/r : Search by roll number\n");
    printf("N/n : Search by name\n");
    printf("P/p : Search by percentage\n");
    printf("Enter choice: ");
    scanf(" %c", &ch);

    /* Search by roll number */
    if(ch == 'R' || ch == 'r')
    {
        printf("Enter roll number: ");
        scanf("%d", &roll);
    }

    /* Search by name */
    else if(ch == 'N' || ch == 'n')
    {
        printf("Enter name: ");
        scanf(" %49[^\n]", name);

        temp = ptr;

        printf("\nMatching records:\n");
        printf("Roll No\tName\tPercentage\n");

        while(temp != NULL)
        {
            if(strcmp(temp->name, name) == 0)
            {
                printf("%d\t%s\t%.2f\n",
                       temp->rollno,
                       temp->name,
                       temp->percentage);

                count++;
            }

            temp = temp->next;
        }

        if(count == 0)
        {
            printf("Name not found\n");
            return;
        }

        printf("Enter roll number to modify: ");
        scanf("%d", &roll);
    }

    /* Search by percentage */
    else if(ch == 'P' || ch == 'p')
    {
        printf("Enter percentage: ");
        scanf("%f", &per);

        temp = ptr;

        printf("\nMatching records:\n");
        printf("Roll No\tName\tPercentage\n");

        while(temp != NULL)
        {
            if(temp->percentage >= per - 0.005 &&
               temp->percentage <= per + 0.005)
            {
                printf("%d\t%s\t%.2f\n",
                       temp->rollno,
                       temp->name,
                       temp->percentage);

                count++;
            }

            temp = temp->next;
        }

        if(count == 0)
        {
            printf("Percentage not found\n");
            return;
        }

        printf("Enter roll number to modify: ");
        scanf("%d", &roll);
    }

    else
    {
        printf("Invalid choice\n");
        return;
    }

    /* Find selected student */
    temp = ptr;

    while(temp != NULL)
    {
        if(temp->rollno == roll)
        {
            /* Validate name selection */
            if((ch == 'N' || ch == 'n') &&
               strcmp(temp->name, name) != 0)
            {
                temp = temp->next;
                continue;
            }

            /* Validate percentage selection */
            if((ch == 'P' || ch == 'p') &&
               (temp->percentage < per - 0.005 ||
                temp->percentage > per + 0.005))
            {
                temp = temp->next;
                continue;
            }

            found = 1;
            break;
        }

        temp = temp->next;
    }

    if(found == 0)
    {
        printf("Requested record is not available\n");
        return;
    }

    /* Display current details */
    printf("\nCurrent details:\n");
    printf("Roll number: %d\n", temp->rollno);
    printf("Name: %s\n", temp->name);
    printf("Percentage: %.2f\n", temp->percentage);

    /* Update name */
    printf("\nEnter updated name: ");
    scanf(" %49[^\n]", temp->name);

    /* Update percentage */
    do
    {
        printf("Enter updated percentage: ");
        scanf("%f", &temp->percentage);

        if(temp->percentage < 0 ||
           temp->percentage > 100)
        {
            printf("Invalid percentage. Enter 0 to 100\n");
        }

    }while(temp->percentage < 0 ||
           temp->percentage > 100);

    printf("Record modified successfully\n");
}