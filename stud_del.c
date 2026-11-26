#include"student.h"
void stud_del(Sll **p)
{
char op,name[10];
int rollno,c=0;
Sll *del=*p,*prev,*p1=*p;
printf("r/R : enter the rollno to delete\nn/N : enter name to delete\nenter your option\n");
scanf(" %c",&op);
if(op=='r'||op=='R')
{
printf("enter the required rollno to delete\n");
scanf("%d",&rollno);
while(del)
{
if(del->rollno==rollno)
{
if(del==*p)
*p=del->next;
else
prev->next=del->next;
free(del);
}
prev=del;
del=del->next;
}
}
else if(op=='n'||op=='N')
{
printf("enter the name to delete\n");
scanf("%s",name);
while(p1)
{
if(strcmp(name,p1->name)==0)
{
printf("%d %s %f\n",p1->rollno,p1->name,p1->percentage);
c++;
}
p1=p1->next;
}
if(c>1)
{
       printf("enter the rollno which one to modify\n");
	scanf("%d",&rollno);
	while(del)
	{
	if(del->rollno==rollno)
	{
	if(del==*p)
	*p=del->next;
	else
	prev->next=del->next;
	free(del);
	}
	prev=del;
	del=del->next;
	}
	}
	else if(c==1)
	{
	while(del)
	{
	if(del->rollno==rollno)
	{
	if(del==*p)
	*p=del->next;
	else
	prev->next=del->next;
	free(del);
	}
	prev=del;
	del=del->next;
	}
	}
}
else
printf("invalid option\n");
}
