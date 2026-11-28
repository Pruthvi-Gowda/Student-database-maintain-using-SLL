#include "student.h"
void exit_sll(SLL **ptr)
{
 char op;
 while(1)
 {
  printf("\033[1;33mS/s : Save and Exit\nE/e : Exit Without Saving\033[0m\n");
  printf("\033[1;34mEnter option : ");
  scanf(" %c",&op);
  printf("\033[0m");
  switch(op)
  {
   case 's': case 'S': saveFile(*ptr);
   return;
   case 'e': case 'E':
   printf("\n\033[1;32m\nSTUDENT DATA NOT SAVED\033[0m\n");
   return; 
   default:printf("\033[31mInvalid Option\n\033[0m");
  }
 }
}
