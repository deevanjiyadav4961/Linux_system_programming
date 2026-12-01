#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
int main()
{
 printf("hello\n");
  int cpid = vfork();
  if(cpid==0)
  {
  printf("pid =%d\n",getpid());	  
  printf("child hii\n");
 // exit(0);
  }
  else 
  {
  printf("parent hii\n");
  }
 while(1);

}
