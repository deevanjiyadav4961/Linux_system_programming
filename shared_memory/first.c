#include<stdio.h>
#include<unistd.h>
#include<sys/shm.h>
#include<stdlib.h>
int main(int argc,char *argv[])

{
	if(argc!=3)
	{
          puts("Input cmd is .exe shmid bytes");
	  return 0;
  
	}
 int id,i=1;
 int *ptr;
 id =shmget(atoi(argv[1]),atoi(argv[2]),IPC_CREAT|0664);
 if(id<0)
 {
  perror("shmget");
  return 0;
 }
// puts("shared memory segment created....\n");
 ptr=shmat(id,0,0);
 while(1)
 {
   *ptr =i;
   i++;
   sleep(1);
 } 
}
