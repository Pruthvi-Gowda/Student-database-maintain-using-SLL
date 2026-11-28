#include"student.h"
void deleteAll(SLL **ptr)
{
 SLL *nxt=*ptr;
 while(nxt)
 {
  *ptr=nxt->next;
  free(nxt);
  nxt=*ptr;
 }
*ptr=0;
return;
}
