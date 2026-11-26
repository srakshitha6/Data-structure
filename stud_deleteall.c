#include"student.h"
void stud_deleteall(Sll **p)
{
Sll *del=*p;
if(del==0)
{
printf("no data present\n");
return;
}
while(del)
{
*p=del->next;
free(del);
del=*p;
}
}
