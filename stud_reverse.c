#include"student.h"
void stud_reverse(Sll *p)
{
int i,j,c;
Sll *last=p,*p1;
while(last)
{
c++;
last=last->next;
}
for(i=0;i<c;i++)
{
p1=p;
for(j=0;j<c-1-i;j++)
{
p1=p1->next;
}
printf("%d %s %f\n",p1->rollno,p1->name,p1->percentage);
}
}
