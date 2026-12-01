#include<stdio.h>
#include<signal.h>
#include <unistd.h>
#include <sys/wait.h>
#include <stdlib.h>
int s=0;
void my_handler(int signo)
{
  wait(&s);
  printf("in my handler status=%d\n",s);
}
int main()
{
 int cpid;
 printf("Before child creatd\n");
  cpid =fork();
  if(cpid==0)
  {
   printf("I am in child process.PID is %d\n",getpid());
   sleep(10);
   exit(1);
     
  }
  else 
  {
          signal(SIGCHLD,my_handler);
	  printf("I am parent process %d\n",getpid());
  //  signal(SIGCHLD,my_handler);
    while(1);

  }
}
