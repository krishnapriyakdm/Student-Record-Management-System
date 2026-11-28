#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "student.h"

void delete_student(SLL **ptr)
{
    SLL *temp, *prev;
    int roll, count = 0, found = 0;
    char ch, name[50];

    if(*ptr == NULL)
    {
        printf("No student records available\n");
        return;
    }

    printf("R/r : Enter roll number to delete\n");
    printf("N/n : Enter name to delete\n");
    printf("Enter choice: ");
    scanf(" %c", &ch);

    if(ch == 'R' || ch == 'r')
    {
        printf("Enter roll number: ");
        scanf("%d", &roll);
    }

    else if(ch == 'N' || ch == 'n')
    {
        printf("Enter name: ");
        scanf(" %49[^\n]", name);

        temp = *ptr;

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

        printf("Enter roll number of record to delete: ");
        scanf("%d", &roll);

        temp = *ptr;

        while(temp != NULL)
        {
            if(temp->rollno == roll &&
               strcmp(temp->name, name) == 0)
            {
                found = 1;
                break;
            }

            temp = temp->next;
        }

        if(found == 0)
        {
            printf("Invalid roll number for the given name\n");
            return;
        }
    }

    else
    {
        printf("Invalid choice\n");
        return;
    }

    temp = *ptr;
    prev = NULL;

    while(temp != NULL)
    {
        if(temp->rollno == roll)
        {
            if(prev == NULL)
            {
                *ptr = temp->next;
            }
            else
            {
                prev->next = temp->next;
            }

            free(temp);

            printf("Record deleted successfully\n");
            return;
        }

        prev = temp;
        temp = temp->next;
    }

    printf("Roll number not found\n");
}