#include<stdio.h>
#include<sys/msg.h>
#include<stdlib.h>
int main(int argc,char **argv)
{
  if(argc!=2)
   {
    puts("inputcmd a.out keyno");
    return 0;
   }
  int id = msgget(atoi(argv[1]),IPC_CREAT|0666);
		  if(id<0)
		  {
                   perror("msgget");
		   return 0;
		  }
		  printf("id=%d\n",id);
}
