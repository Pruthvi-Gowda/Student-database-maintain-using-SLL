#include"student.h"
SLL *searchd(SLL *);
SLL *rolld(SLL *);
void deleteNode(SLL **ptr)
{
 SLL *d, *l;
 if(*ptr==0)
 {
  printf("\n\033[31mNo Records Found\n\033[0m");
  return;
 }
 printf("\n\033[33mSelect Student Data to Delete:-\033[0m");
 l=searchd(*ptr);
 if(l==0)
 {
  printf("\n\033[31mNo Records Found\n\033[0m");
  return;
 }
 if(l==*ptr)
 {
  d=*ptr;
  *ptr=d->next;
 }
 else
 {
  d=l->next;
  l->next=d->next;
 }
 free(d);
 printf("\n\033[32mData Deleted Successfully\n\033[0m");
}
SLL *searchd(SLL *ptr)
{
 char op, name[50];
 int roll, f=0, c=0;
 float per;
 SLL *n = ptr, *p=0;
 l:
 printf("\nSearch by : r/R Roll No.\n          : n/N Name\n          : p/P Percentage\n");
 printf("\033[34mEnter a Choice : ");
 scanf(" %c", &op);
 printf("\033[0m");
 switch(op)
 {
  case 'r': case 'R':
   return rolld(ptr);
  case 'n': case 'N':
   printf("Enter the Name : ");
   scanf("%s", name);
   break;
  case 'p': case 'P':
   printf("Enter the Percentage : ");
   scanf("%f", &per);
   break;
  default: printf("Invalid Option\n");
   goto l;
 }
 while(n)
 {
  if((op=='n' || op=='N') && strcmp(n->name,name)==0 || (op=='p' || op=='P') && n->percentage==per)
  {
   f++;
   c++;
   printf("%d %s %f\n",n->rollno, n->name, n->percentage);
   if(f==1)
    p=(n == ptr) ? 0 : p;
  }
  else if(f==0)
   p=n;
  n=n->next;
 }
 if(c==1)
 {
  if(p==0 && ptr!=0 &&((op=='n' || op=='N') && strcmp(ptr->name,name)==0 || (op=='p' || op=='P') && ptr->percentage==per))
   return ptr;
  return p;
 }
 if(c>1)
  return rolls(ptr);
 return 0;
}
SLL *rolld(SLL *ptr)
{
 SLL *l=0;
 int roll;
 printf("Enter a Roll number : ");
 scanf("%d", &roll);
 while(ptr)
 {
  if(ptr->rollno == roll)
  {
   if(l==0)
    return ptr;
   return l;
  }
  l=ptr;
  ptr=ptr->next;
 }
return 0;
}
