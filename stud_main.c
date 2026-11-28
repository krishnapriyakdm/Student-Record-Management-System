#include <stdio.h>
#include <stdlib.h>
#include "student.h"
SLL *head=NULL;
int main()
{
 char ch;
 load_student();
 while(1)
 {
  printf("a/A:Add new record\n");
  printf("d/D:Delete a record\n");
  printf("s/S:Show the list\n");
  printf("m/M:Modify a record\n");
  printf("v/V:Save records\n");
  printf("e/E:Exit\n");
  printf("t/T:Sort the list\n");
  printf("l/L:Delete all the records\n");
  printf("r/R:Reverse the list\n");
  printf("Enter your choice\n");
  printf("\n");
  scanf(" %c",&ch);
  switch (ch)
  {case 'a':
   case 'A':
           add_student();
             break;
   case 's':
   case 'S':show_student(head);
            break;
   case 'd':
   case 'D':delete_student(&head);
            break;
   case 'm':
   case 'M':modify_student(head);
            break;
   case 'v':
   case 'V':save_student(head);
            break;
   case 'e':
   case 'E':
{
    char ch;
    SLL *temp;

    printf("S/s : Save and exit\n");
    printf("E/e : Exit without saving\n");
    printf("Enter choice: ");
    scanf(" %c", &ch);

    if(ch == 'S' || ch == 's')
    {
        save_student(head);

        while(head != NULL)
        {
            temp = head;
            head = head->next;
            free(temp);
        }

        exit(0);
    }

    else if(ch == 'E' || ch == 'e')
    {
        while(head != NULL)
        {
            temp = head;
            head = head->next;
            free(temp);
        }

        exit(0);
    }

    else
    {
        printf("Invalid choice\n");
    }

    break;
}

   case 't':
   case 'T':sort_student(head);
            break;
   case 'l':
   case 'L':deleteAll(&head);
            break;
   case 'r':
   case 'R':reverse_list(&head);
   default:printf("Invalid choice\n");
   }
 }

}