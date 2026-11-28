#include "student.h"  
void addBegin(SLL **ptr)
{
 int n=1;
 SLL *new,*roll=*ptr;
 l:
 new=malloc(sizeof(SLL));
 if(new==0)
  goto l;
 if(*ptr==0)
 {
  printf("Enter a Name of student : ");
  scanf("%s",new->name);
  p:
  printf("Enter a Percentage of %s : ",new->name);
  scanf("%f",&new->percentage);
  if(new->percentage>100 || new->percentage<1)
  {
   printf("\033[31mPercentage should b/w 1 to 100\033[0m\n");
   goto p;
  }
  new->rollno=n;
 }
 else
 {
  printf("Enter a Name of student : ");
  scanf("%s",new->name);
  printf("Enter a Percentage of %s : ",new->name);
  scanf("%f",&new->percentage);
  while(roll)
  {
   if(roll->rollno==n)
   {
    n++;
    roll=*ptr;
   }
   else
    roll=roll->next;
  }
  new->rollno=n;
 }
 new->next=*ptr;
 *ptr=new;
 return;
}
