#include"student.h"
void read_file(Sll **);
int main()
{
char op,ex;
Sll *headptr=0,*p1;
read_file(&headptr);
while(1)
{
printf("******** STUDENT RECORD MENU ********\n");
printf("a/A : Add new record\nd/D : Delete a record\ns/S : Show the list\nm/M : Modify a record\nv/V : Save records\nt/T : sort the list\nl/L : Delete all the records\nr/R : Reverse the list\ne/E : Exit\n\n");
printf("Enter your choice\n");
scanf(" %c",&op);
op=tolower(op);
switch(op)
{
case'a':stud_add(&headptr);break;
case'd':stud_del(&headptr);break;
case's':stud_show(headptr);break;
case'm':stud_mod(headptr);break;
case'v':stud_save(headptr);break;
case't':stud_sort(headptr);break;
case'l':stud_deleteall(&headptr);break;
case'r':stud_reverse(headptr);break;
case'e':printf("s/S : Save and exit\ne/E : Exit without Saving\n enter your option\n");
        scanf(" %c",&ex);
	if(ex=='s'||ex=='S')
	{
	stud_save(headptr);
	exit (0);
	}
	else if(ex=='e'||ex=='E')
	exit (0);
	else
	printf("invalid option\n");
	break;
default:printf("invalid option\n\n");break;
}
}
}
void read_file(Sll **p)
{
int c=0;
FILE *fp=fopen("student.dat","r");
if(fp==0)
return;
Sll *new,*last;
new=malloc(sizeof(Sll));
while(fscanf(fp,"%d%s%f",&new->rollno,new->name,&new->percentage)!=-1)
{
new->next=0;
if(*p==0)
*p=new;
else
{
Sll *last=*p;
while(last->next)
last=last->next;
last->next=new;
}
new=malloc(sizeof(Sll));
}
free(new);
fclose(fp);
}
