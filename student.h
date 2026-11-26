#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>
typedef struct student
{
int rollno;
char name[50];
float percentage;
struct student *next;
}Sll;
void stud_add(Sll **);
void stud_del(Sll**);
void stud_show(Sll *);
void stud_mod(Sll*);
void stud_save(Sll *);
void stud_sort(Sll*);
void stud_deleteall(Sll**);
void stud_reverse(Sll*);
