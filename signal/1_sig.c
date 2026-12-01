#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <signal.h>
static void signal_handler(int signo)
{
  if(signo==SIGINT)
  {
   printf("caught SIGINT\n");
  }
  else if(signo==SIGTERM)
  {
	  printf("Caught SIGTERM!\n");
  }
  exit(EXIT_SUCCESS);
}
int main()
{
 printf("\nprocess ID is = %d\n",getpid());
 if(signal(SIGINT,signal_handler)==SIG_ERR)
 {
  fprintf(stderr,"cannot handle SIGHUP!\n");
  exit(-1);
 }
 if(signal(SIGTERM,signal_handler)==SIG_ERR)
 {
 fprintf(stderr,"cannot handle SIGTERM\n");
 exit(EXIT_FAILURE);
 }
 while(1);
}
