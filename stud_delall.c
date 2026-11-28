#include <stdio.h>
#include <stdlib.h>
#include "student.h"

void deleteAll(SLL **ptr)
{
    SLL *temp;

    if(*ptr == NULL)
    {
        printf("List is already empty\n");
        return;
    }

    while(*ptr != NULL)
    {
        temp = *ptr;
        *ptr = (*ptr)->next;
        free(temp);
    }

    printf("All records deleted successfully\n");
}