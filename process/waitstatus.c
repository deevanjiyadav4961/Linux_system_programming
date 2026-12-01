#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <sys/wait.h>
int main()
{
  int cpid,tpid;
  int status =0;
  cpid=fork();
  if(cpid==-1)
  { 
   printf("Fork Error\n");
   exit(-1);
  } 
  if(cpid==0)
   {
    printf("child executing first its pid=(%d)\n",getpid());
    sleep(10);
    printf("child pid=%d\n",getpid());
    exit(3);
   }
  else 
  {
   printf("parent executing before wait..\n");
//   cpid = wait(NULL);
   tpid = wait(&status);
   printf("tpid return is (%d)\n",tpid);
   printf("status is (%d)\n",status);
    
  }
  return 0;
}
