#include <stdio.h>
#include <stdlib.h>
#include "student.h"
void add_student(SLL **ptr)
{
    SLL *new, *temp;
    int roll = 1, found;
    new = malloc(sizeof(SLL));
    if(new == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }        /* smallest unused roll number */
    while(1)
    {
        found = 0;
        temp = head;
        while(temp != NULL)
        {
            if(temp->rollno == roll)
            {
                found = 1;
                break;
            }
            temp = temp->next;
        }
        if(found == 0)
            break;
        roll++;
    }
    new->rollno = roll;
    printf("Enter name: ");
    scanf(" %49[^\n]", new->name);
    do
    {
        printf("Enter percentage: ");
        scanf("%f", &new->percentage);
        if(new->percentage < 0 || new->percentage > 100)
            printf("Invalid percentage. Enter 0 to 100.\n");
    }while(new->percentage < 0 || new->percentage > 100);
    new->next = NULL;
    if(head == NULL)
    {
        head = new;
    }
    else
    {
        temp = head;

        while(temp->next != NULL)
            temp = temp->next;
        temp->next = new;
    }
    printf("Record added successfully!\n");
    printf("Assigned roll number: %d\n", roll);
}




