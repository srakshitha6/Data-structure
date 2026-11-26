#include"student.h"
void stud_show(Sll *p)
{
if(p==0)
{
printf("no student records available\n");
return;
}
printf("----------------------------------------------\nRollno  Name  Percentage\n------------------------------------------\n");
while(p)
{
printf("%d %s %f\n",p->rollno,p->name,p->percentage);
p=p->next;
}
printf("----------------------------------------------\n");
}
