#include "student.h"
SLL *rolls(SLL *);
SLL *search(SLL *);
void modifyData(SLL **ptr)
{
 if(*ptr==0)
 {
  printf("\n\033[31mNo Records Found\n\033[0m");
  return;
 }
 SLL *m;
 m=search(*ptr);
 if(m==0)
 {
  printf("\n\033[31mNo Records Found\n\033[0m");
  return; 
 }
 printf("\nEnter new name of %s : ",m->name); 
 scanf("%s",m->name);
 printf("Enter new Percentage : ");
 scanf("%f",&m->percentage);
 printf("\033[32mStudent Data Updated Successfully\033[0m\n");
 return;
}

SLL *search(SLL *ptr)
{
 char op,name[50];
 int roll,f=0,c=0;
 float per;
 SLL *n=ptr,*p=ptr;
 l:
 printf("\n\033[33mSearch by : r/R Roll No.\n          : n/N Name\n          : p/P Percentage\n\033[0m");
 printf("\033[34mEnter a Choice : ");
 scanf(" %c",&op);
 printf("\033[0m");
 switch(op)
 {
  case 'r': case 'R': return p=rolls(ptr);
  break;

  case 'n': case 'N':
   printf("Enter the Name : ");
   scanf(" %s",name);
   while(n)
   {
    if(strcmp(n->name,name)==0)
    {
     if(f==0)
     {
      p=n;
      f=1;
     }
     c++;
     printf("%d %s %f\n",n->rollno,n->name,n->percentage);
    }
    n=n->next;
   }
   if(c==1)
    return p;
   return n=rolls(ptr);
  break;

  case 'p': case 'P':
  printf("Enter the Percentage : ");
   scanf("%f",&per);
   while(n)
   {
    if(n->percentage==per)
    {
     if(f==0)
     {
      p=n;
      f=1;
     }
     c++;
     printf("%d %s %f\n",n->rollno,n->name,n->percentage);
    }
    n=n->next;
   }
   if(c==1)
    return p;
   return n=rolls(ptr);
  break;

  default : printf("\033[31mInvalid Option\n\033[0m");
  goto l;
 }
}

SLL *rolls(SLL *ptr1)
{
 int roll;
 printf("Enter a Roll number : ");
 scanf("%d",&roll);
 while(ptr1)
 {
  if(ptr1->rollno==roll)
   return ptr1;
  ptr1=ptr1->next;
 }
 return 0;
}
