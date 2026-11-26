#include"student.h"
void stud_save(Sll *p)
{
if(p==0)
{
printf("no data present\n");
return;
}
FILE *fp=fopen("student.dat","w");
while(p)
{
fprintf(fp,"%d %s %f\n",p->rollno,p->name,p->percentage);
p=p->next;
}
fclose(fp);
}
