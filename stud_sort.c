#include"student.h"
void stud_sort(Sll *p)
{
if(p==0)
{
printf("no records present\n");
return;
}
char ch;
Sll *p1=p,*p2,t,*last=p;
int i,j,c=0;
while(last)
{
c++;
last=last->next;
}
printf("n/N : Sort with name\np/P : Sort with percentage\n");
scanf(" %c",&ch);
if(ch=='n'||ch=='N')
{
for(i=0;i<c-1;i++)
{
p2=p1->next;
for(j=0;j<c-1-i;j++)
{
if(strcmp(p1->name,p2->name)>0)
{
t.rollno=p1->rollno;
strcpy(t.name,p1->name);
t.percentage=p1->percentage;

p1->rollno=p2->rollno;
strcpy(p1->name,p2->name);
p1->percentage=p2->percentage;

p2->rollno=t.rollno;
strcpy(p2->name,t.name);
p2->percentage=t.percentage;
}
p2=p2->next;
}
p1=p1->next;
}
}
else if(ch=='p'||ch=='P')
{
for(i=0;i<c-1;i++)
{
p2=p1->next;
for(j=0;j<c-1-i;j++)
{
if(p2->percentage>p1->percentage)
{
t.rollno=p1->rollno;
strcpy(t.name,p1->name);
t.percentage=p1->percentage;

p1->rollno=p2->rollno;
strcpy(p1->name,p2->name);
p1->percentage=p2->percentage;

p2->rollno=t.rollno;
strcpy(p2->name,t.name);
p2->percentage=t.percentage;
}
p2=p2->next;
}
p1=p1->next;
}
}
else
printf("invalid option\n");
}
