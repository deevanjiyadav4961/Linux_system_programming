#include<stdio.h>
#include<unistd.h>
int main()
{
 int ret;
 ret = fork();
 if(ret==-1)
 {
  perror("fork" );
  return 1;
 }
 if(ret== 0)
 {
  printf("I am in child classes pid=%d ... ppid=%d\n",getpid(),getppid());
  sleep(200);
  printf("existing from child process\n");

 }
 else 
 {
  printf("i am in parent class pid=%d .. ppid=%d\n",getpid(),getppid());
   sleep(10);
  printf("existing from the parent process\n");
   return 0;
 }
}
