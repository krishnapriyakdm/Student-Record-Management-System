#include<stdio.h>
#include"student.h"
void show_student(SLL *ptr)
{
if(ptr==NULL){
printf("No student records available\n");
return;
}
printf("-----------------------------------\n");
printf("\nRoll No.\tName\tPercentage\n");
printf("------------------------------------\n");
while(ptr!=NULL){
printf("%d %s %.2f\n",ptr->rollno,ptr->name,ptr->percentage);
ptr=ptr->next;
}
printf("-------------------------------------\n");
}