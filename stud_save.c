#include <stdio.h>
#include <stdlib.h>
#include "student.h"

void save_student(SLL *ptr)
{
    FILE *fp;

    fp = fopen("student.dat", "w");

    if(fp == NULL)
    {
        printf("File opening failed\n");
        return;
    }

    while(ptr != NULL)
    {
        fprintf(fp, "%d|%.2f|%s\n",
                ptr->rollno,
                ptr->percentage,
                ptr->name);

        ptr = ptr->next;
    }

    fclose(fp);

    printf("Records saved successfully\n");
}
void load_student()
{
    SLL *new, *temp;
    FILE *fp;

    fp = fopen("student.dat", "r");

    if(fp == NULL)
        return;

    while(1)
    {
        new = malloc(sizeof(SLL));

        if(new == NULL)
        {
            printf("Memory allocation failed\n");
            fclose(fp);
            return;
        }

        if(fscanf(fp, "%d|%f|%49[^\n]\n",
                  &new->rollno,
                  &new->percentage,
                  new->name) != 3)
        {
            free(new);
            break;
        }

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
    }

    fclose(fp);
}