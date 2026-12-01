#include<stdio.h>
#include<sys/shm.h>
#include<stdlib.h>
#include<unistd.h>
int main(int argc,char *argv[])
{
	if(argc!=3)
	{
         puts("input: .exe shmid bytes");
	 return 0;
	}
 int id;
 int ret ;
 int *ptr;
 id = shmget(atoi(argv[1]),atoi(argv[2]),IPC_CREAT|0664);
 if(id<0)
 {
  perror("shmget");
  return 0;
 }
 ptr = shmat(id,0,0);
 while(1)
 {
   ret = *ptr;
   printf("data from shm:%d\n",ret);
   sleep(1);

 }
}
