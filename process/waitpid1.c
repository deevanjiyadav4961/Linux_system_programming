#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>
int main()
{
 int cpid1,cpid2,tpid,status;
  cpid1 =fork();
  if(cpid1==-1)
     exit(-1);
  if(cpid1==0)
  {
    printf("chld1 is executing its PID= (%d)\n",getpid());
    sleep(25);
    printf("child1 is exited\n");
    exit(0);
  }
  else 
  {
   cpid2 = fork();
   if(cpid2==-1)
	   exit(-1);
   if(cpid2==0)
   {
       printf("child2 is executing its PID=(%d)\n",getpid());
       sleep(15);
       printf("child2 exited\n");
       exit(1);
   }
   printf("Parent executing before wait() parent pid is(%d)\n",getpid());
   tpid = waitpid(cpid2,&status,WNOHANG);
   printf("cpid returned is (%d)\n",tpid);
   printf("status is (%d)\n",status);

   tpid = waitpid(cpid1,&status,WNOHANG);
   printf("cpid returned is (%d)\n",tpid);
   printf("status is (%d)\n",status);
   printf("parent exited\n");
  }
  



}

