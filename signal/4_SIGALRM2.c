#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <signal.h>
void new_handler(int err)
{
 exit(0);

}
void my_handler(int signo)
{
 printf("SIGALRM signal generated\n");
 signal(2,SIG_DFL);
 signal(2,SIG_DFL);
// alarm(5);
 signal(SIGALRM,new_handler);
 alarm(5);

}
int main()
{
  printf("PID=%d\n",getpid());
  signal(14,my_handler);
  signal(2,SIG_IGN); 
  signal(3,SIG_IGN);// 3 for SIGQUIT
  alarm(10);
  while(40);

}
