#include"student.h"
void sortData(SLL **ptr)
{
 if(*ptr==0)
 { 
  printf("\033[31mNo Records Found\033[0m\n");
  return;
 }
 SLL *cou=*ptr,*p1=*ptr,*p2,t;
 int i,j,c=0;
 char op; 
 while(cou)
 {
  c++;
  cou=cou->next;
 }
 l:
 printf("\n\033[33mSort Record by : r/R Roll No.\n               : n/N Name\n               : p/P Percentage\n\033[0m");
 printf("\033[34mEnter Choice : ");
 scanf(" %c",&op);
 printf("\033[0m");
 
 switch(op)
 {
 case 'r': case 'R': 
 for(i=0;i<c-1;i++)
 {
  p2=p1->next;
  for(j=0;j<c-1-i;j++)
  {
   if(p1->rollno>p2->rollno)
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
 break;

 case 'n': case 'N':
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
 break;
 
 case 'p': case 'P':
 for(i=0;i<c-1;i++)
 {
  p2=p1->next;
  for(j=0;j<c-1-i;j++)
  {
   if(p1->percentage<p2->percentage)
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
 break;
 
 default:printf("\033[31mInvalid Option\033[0m\n");
 goto l;
}
return;
}
