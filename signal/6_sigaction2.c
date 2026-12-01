#include<stdio.h>
#include<signal.h>
#include<unistd.h>
void myHandler(int sigtype)
{
	printf("I am in sig Handler with signum=%d\n",sigtype);
}
int main()
{
	struct sigaction s,v;
	s.sa_handler=SIG_DFL;
	sigemptyset(&s.sa_mask);
	s.sa_flags=0;
	v.sa_handler = SIG_IGN;
         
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

