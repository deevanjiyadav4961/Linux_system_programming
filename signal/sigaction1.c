#include<stdio.h>
#include<signal.h>
#include<unistd.h>
void my_handler(int signo)
{
 printf("In my handler..\n");
 sleep(10);
 printf("Out my_handler...\n");

}
int main()
{
 struct sigaction v;
 v.sa_handler=my_handler;
 sigemptyset(&v.sa_mask);
 v.sa_flags=0;
 sigaction(2,&v,NULL);
 while(1);
}
