#include <stdio.h>
#include <stdlib.h>
#include <signal.h>
#include <unistd.h>
void signal_handler(int s)
{
 printf("Generated SIGALRM\n");
 signal(SIGALRM,signal_handler);
// signal(SIGALRM,SIG_IGN);
 alarm(2);
 exit(0);
 
}
int main()
{
 signal(SIGALRM,signal_handler);
int ret= alarm( 20);  // SIGALRM = 14  SIGQUIT = 3
 sleep(10);
 printf("ret =%d\n",ret);
ret = alarm(3);
 printf("ret=%d\n",ret);

 while(1);

}
