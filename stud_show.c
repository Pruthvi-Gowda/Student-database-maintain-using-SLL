#include "student.h"
void printNode(SLL *ptr)
{
 if(ptr==0)
 {
  printf("\n\033[31mNO RECORDS FOUND\033[0m\n");
  return;
 }
 printf("\n\033[33m-----------------------------------------\033[0m\n");
 while(ptr)
 {
  printf("%d %s %f\n",ptr->rollno,ptr->name,ptr->percentage);
  ptr=ptr->next;
 } 
 printf("\033[33m-----------------------------------------\033[0m\n");
 return;
}
