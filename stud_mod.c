#include"student.h"
void stud_mod(Sll *p)
{
char op,name[10];
int rollno,flag=0,c=0;
float f;
printf("Enter which record to search for modification\n\nr/R : search by roll number\nn/N : search by name\np/P : search by percentage\nEnter your option\n");
Sll *p1=p,*p2=p;
scanf(" %c",&op);
op=tolower(op);
switch(op)
{
case'r':printf("enter your required rollno\n");
        scanf("%d",&rollno);
	while(p1)
	{
	if(p1->rollno==rollno)
	{
	flag=1;
	printf("%d %s %f\n",p1->rollno,p1->name,p1->percentage);
	printf("enter the name and percentage to modify\n");
	scanf("%s%f",p1->name,&p1->percentage);
	break;
	}
	p1=p1->next;
	}
        if(flag==0)
	printf("no such rollno present\n");
	break;
case'n':printf("enter the required name\n");
        scanf("%s",name);
	while(p1)
	{
	if(strcmp(name,p1->name)==0)
	{
	c++;
	printf("%d %s %f\n",p1->rollno,p1->name,p1->percentage);
	}
	p1=p1->next;
	}
	if(c>1)
	{
        printf("enter the rollno which one to modify\n");
	scanf("%d",&rollno);
	while(p2)
	{
	if(p2->rollno==rollno)
	{
	printf("enter the name and percentage to modify\n");
	scanf("%s",p2->name);
	scanf("%f",&f);
	if((f>=0)&&(f<=100))
	p->percentage=f;
	break;
	}
	p2=p2->next;
	}
	}
	else if(c==1)
	{
	printf("enter the name and percentage to modify\n");
	scanf("%s",p2->name);
	scanf("%f",&f);
	if((f>=0)&&(f<=100))
	p->percentage=f;
	}
	break;
case'p':printf("enter the required percentage\n");
        scanf("%f",&f);
	while(p1)
	{
	if(p1->percentage==f)
	{
	c++;
	printf("%d %s %f\n",p1->rollno,p1->name,p1->percentage);
	}
	p1=p1->next;
	}
	if(c>1)
	{
        printf("enter the rollno which one to modify\n");
	scanf("%d",&rollno);
	while(p2)
	{
	if(p2->rollno==rollno)
	{
	printf("enter the name and percentage to modify\n");
	scanf("%s",p2->name);
	scanf("%f",&f);
	if((f>=0)&&(f<=100))
	p2->percentage=f;
	}
        p2=p2->next;
	}
	}
	else if(c==1)
	{
	printf("enter the name and percentage to modify\n");
	scanf("%s",p2->name);
	scanf("%f",&f);
	if((f>=0)&&(f<=100))
	p->percentage=f;
	}
        break;
default:printf("invalid options\n");        
}
}
