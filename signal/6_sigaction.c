#include<stdio.h>
#include<signal.h>
#include<unistd.h>
int n;
void myHandler(int sigtype)
{
	printf("I am in sig Handler with signum=%d\n",sigtype);
	printf("old action =%d\n",n);
}
 int main()
{
	struct sigaction s,v;
	s.sa_handler=myHandler;
	sigemptyset(&s.sa_mask);
	s.sa_flags=0;
	sigaction(SIGINT,&s,&v);
	sleep(5);#include<stdio.h>
#include<signal.h>
#include<unistd.h>
void myHandler(int sigtype)
{
	printf("I am in sig Handler with signum=%d\n",sigtype);
}
main()
{
	struct sigaction s,v;
	s.sa_handler=myHandler;
	sigemptyset(&s.sa_mask);
	s.sa_flags=0;
	sigaction(SIGINT,&s,&v);
	sigaction(SIGINT,NULL,&v);
	if(v.sa_handler==SIG_DFL)
	{
		printf("Earlier action is Default\n");
	}
	else if(v.sa_handler==SIG_IGN)
	{
		printf("Earlier action is Ignore\n");

	}
	else
	{
		printf("Earlier action is User-defined\n");
	}

	while(1);
}

        n=sigaction(SIGINT,NULL,&v);
 	//printf("prev action \n",&v);
	if(v.sa_handler==SIG_DFL)
	{
		printf("Earlier action is Default\n");
	}
	else if(v.sa_handler==SIG_IGN)
	{
		printf("Earlier action is Ignore\n");

	}
	else
	{
		printf(" old action:%d\n",n); 
		printf("Earlier action is User-defined\n");
	}

	while(1);
}


