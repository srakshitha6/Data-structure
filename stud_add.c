#include"student.h"
void stud_add(Sll **p)
{
int r=1;
Sll *new,*s=*p,*p1;
new=malloc(sizeof(Sll));
printf("enter the name and percentage\n");
scanf("%s%f",new->name,&new->percentage);
if((new->percentage<0)&&(new->percentage>100))
{
printf("percentage is beyond the range\n");
return;
}
while(1)
{
while(s)
{
if(s->rollno==r)
{
r++;
break;
}
s=s->next;
}
if(s==0)
break;
}
new->rollno=r;
s=*p;
p1=0;
while(s!=0&&s->rollno<r)
{
p1=s;
s=s->next;
}
if(p1==0)
{
new->next=*p;
*p=new;
}
else
{
p1->next=new;
new->next=s;
}
}
