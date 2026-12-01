#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
static int gdata =111; //data segment data
int main(int argc,char *argv[])
{
  int istack = 222;
  int childpid; //stack segment data
  switch(childpid=fork())
  {
   case -1: printf("fork error\n");
	    exit(-1);
   case 0 : printf(" I am child process \n");
            gdata *=3;
            istack *=3;
            printf("pid=(%d),gdata(%d),istack(%d)\n",getpid(),gdata,istack);
	    sleep(5);
	    break;
   default : printf(" I am in parent process\n");
	     sleep(6);
             printf("pid=(%d), gdata=(%d),istack(%d)\n",getpid(),gdata,istack);
               sleep(15);
             break ;
            // exit(0);	     
  }
  exit(0);
}
