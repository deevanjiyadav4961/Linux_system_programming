#include <stdio.h>
#include <signal.h>
#include <unistd.h>
void my_isr(int signo)
{
  printf("i am in Isr signo=%d\n",signo);
}
int main()
{
 if(fork()==0)
 {
  printf("In Child ...%d\n",getpid());
  while(1);
 }
 else 
 {
   struct sigaction s;
   s.sa_handler=SIG_IGN;
   sigemptyset(&s.sa_mask);
   


 } 
}
