#include<stdio.h>
#include<unistd.h>
#include<signal.h>
void myHandler(int signum)
{
	printf("signum=%d\n",signum);
}
int main()
{
	printf("SIG_IGN is registered for SIGINT\n");
	signal(SIGINT,SIG_IGN);
	sleep(20);
	printf("myHandler is registered for SIGINT\n");
	signal(SIGINT,myHandler);
	
	sleep(20);
	printf("Default is registered for SIGINT\n");
	signal(SIGINT,SIG_DFL);

	while(1);
}


