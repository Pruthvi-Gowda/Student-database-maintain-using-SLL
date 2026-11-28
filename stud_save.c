#include "student.h"
void saveFile(SLL *ptr)
{
FILE *fp;
if(ptr==0)
{
 printf("\033[31m\nNO RECORDS FOUND\033[0m\n");
 return;
}
else
{
 fp=fopen("student.dat","w");
 while(ptr)
 {
  fprintf(fp,"%d %s %f\n",ptr->rollno,ptr->name,ptr->percentage);
  ptr=ptr->next;
 }
 printf("\n\033[1;32m\nSTUDENT DATA SAVED SUCESSFULLY\033[0m\n");
}
fclose(fp);
return;
}
