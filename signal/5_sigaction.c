#include <stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include <signal.h>
void my_handler(int signo)
{
 printf("In ISR signao = %d\n",signo);
 //exit(0);
 alarm(2);
 signal(SIGALRM,my_handler);
}
int main()
{
	struct sigaction s;
	s.sa_handler = my_handler;
	sigemptyset(&s.sa_mask);
	s.sa_flags =0;
	printf("user defined action \n");
	sigaction(SIGINT,&s,NULL);
	alarm(5);
	signal(SIGALRM,my_handler);
	while(1);
 
}
