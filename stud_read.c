#include"student.h"
void readFile(SLL **ptr)
{
 int c=0;
 SLL *new;
 FILE *fp=fopen("student.dat","r");
 if(fp==NULL)
 {
  printf("\033[31m\nNo Old Data Found\033[0m");
  return;
 }
 rewind(fp);
 while(1)
 {
  l:
  new=malloc(sizeof(SLL));
  if(new==0)
   goto l;
  if(fscanf(fp,"%d %s %f",&new->rollno,new->name,&new->percentage)!=3)
  {
   if(c==0)
    printf("\033[31m\nNo Old Data Found\033[0m");
   else
    printf("\033[32m\nOld Data Fetched Successfully\033[0m");
   fclose(fp);
   free(new);
   break;
  }
  new->next=*ptr;
  *ptr=new;
  c++;
 }
 return;
}
