#include<stdio.h>
#include<stdlib.h>
#include<sys/types.h>
#include<sys/ipc.h>
#include<sys/msg.h>
#include<fcntl.h>
#include<string.h>

typedef struct msg 
{
  long int type;
  char data[100];
}msg;
int main(int argc ,char **argv)
{
    if(argc !=4)
    {
      puts("input: a.out key type msg");
      return 0;
     }
    int id = msgget(atoi(argv[1]),IPC_CREAT|0766);
    if(id<0)
    {
     perror("msgget");
      return 0;     
    }
    msg v,q;
    v.type = atoi(argv[2]);
    strcpy(v.data,argv[3]);
    msgsnd(id,&v,strlen(v.data)+1,0);
 
}
