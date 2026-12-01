#include<sys/ipc.h>
#include<stdio.h>

#include<sys/msg.h>
#include<sys/types.h>
#include<fcntl.h>
int main()
{
   int key=6;
 int i =   msgget(key,IPC_CREAT|0666);   
  if(i<0) return 0;
  printf("%d",i);
  while(1);
}
