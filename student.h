#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<unistd.h>
typedef struct student
{int rollno;
 char name[50];
 float percentage;
 struct student *next;
}SLL;
extern SLL *head;

extern void add_student();
extern void show_student(SLL *);
extern void delete_student(SLL **);
extern void modify_student(SLL *);
extern void save_student(SLL *);
extern void sort_student(SLL *);
extern void deleteAll(SLL **);
extern void reverse_list(SLL **);
extern void load_student(void);