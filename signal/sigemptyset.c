#include <stdio.h>
#include <unistd.h>
#include <signal.h>
int main()
{
 if(fork()==0)
 {
  printf("In child....\n");
  sleep(10);
  printf("terminated child....\n");
  exit(0);
 }
 else 
 {
  struct sigaction v;
  v.sa_handler = isr;
  sigemptyset(&v.sa_mask);
  v.sa_flags =0;
  sigaction(2,&v,NULL);
  while(1);87t

 }
}
