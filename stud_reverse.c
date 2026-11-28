#include"student.h"
void reverseData(SLL **ptr)
{
 if(*ptr==0)
 {
  printf("\n\033[31mNo Records Found\033[0m\n");
  return;
 }
 int i,c=0;
 SLL *cou=*ptr, *t=*ptr, **a=malloc(sizeof(SLL *)*c);
 while(cou)
 {
  c++;
  cou=cou->next;
 }
 if(c>1)
 {
  for(i=0;i<c;i++)
  {
   a[i]=t;
   t=t->next;
  }
  for(i=c-1;i>0;i--)
   a[i]->next=a[i-1];
  a[0]->next=0;
  *ptr=a[c-1];
 }
printf("\033[32mNode Reversed Successfully\n\033[0m");
}
