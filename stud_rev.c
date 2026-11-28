#include <stdio.h>
#include "student.h"

void reverse_list(SLL **ptr)
{
    SLL *prev = NULL;
    SLL *current = *ptr;
    SLL *next;

    if(current == NULL)
    {
        printf("List is empty\n");
        return;
    }

    while(current != NULL)
    {
        next = current->next;

        current->next = prev;

        prev = current;

        current = next;
    }

    *ptr = prev;

    printf("List reversed successfully\n");
}