#include <stdio.h>
#include <string.h>
#include "student.h"

void sort_student(SLL *head)
{
    SLL *ptr, *temp;
    int roll;
    char name[50];
    float per;
    char ch;

    if(head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    printf("N/n : Sort by name\n");
    printf("P/p : Sort by percentage\n");
    printf("Enter choice: ");
    scanf(" %c", &ch);

    if(ch == 'N' || ch == 'n')
    {
        for(ptr = head; ptr->next != NULL; ptr = ptr->next)
        {
            for(temp = ptr->next; temp != NULL; temp = temp->next)
            {
                if(strcmp(ptr->name, temp->name) > 0)
                {
                    roll = ptr->rollno;
                    ptr->rollno = temp->rollno;
                    temp->rollno = roll;

                    strcpy(name, ptr->name);
                    strcpy(ptr->name, temp->name);
                    strcpy(temp->name, name);

                    per = ptr->percentage;
                    ptr->percentage = temp->percentage;
                    temp->percentage = per;
                }
            }
        }

        printf("Sorted by name successfully\n");
    }

    else if(ch == 'P' || ch == 'p')
    {
        for(ptr = head; ptr->next != NULL; ptr = ptr->next)
        {
            for(temp = ptr->next; temp != NULL; temp = temp->next)
            {
                if(ptr->percentage < temp->percentage)
                {
                    roll = ptr->rollno;
                    ptr->rollno = temp->rollno;
                    temp->rollno = roll;

                    strcpy(name, ptr->name);
                    strcpy(ptr->name, temp->name);
                    strcpy(temp->name, name);

                    per = ptr->percentage;
                    ptr->percentage = temp->percentage;
                    temp->percentage = per;
                }
            }
        }

        printf("Sorted by percentage successfully\n");
    }

    else
    {
        printf("Invalid choice\n");
    }
}