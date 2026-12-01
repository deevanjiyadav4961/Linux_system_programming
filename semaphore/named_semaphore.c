#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<sys/stat.h>
#include<fcntl.h>
#include<semaphore.h>

int main(int argc,char **argv)
{
  if(argc!=2)
  {
    puts("input: ./a.out filename");
    return 0;
  }	  
 int flags,sval;
 unsigned int val;
 sem_t *sem;
 sem = sem_open(argv[1],O_CREAT|O_RDWR,0660,1);
 if(sem ==SEM_FAILED)
 {
  perror("sem open filed\n");
  return 0;
 }
 
 sem_getvalue(sem,&sval);
 printf("\n before sem_wait semaphore value=(%d)\n",sval);
 sem_wait(sem);//wait state 
  sem_getvalue(sem,&sval);
  printf("\n after sem_wait semaphore value = %d\n",sval);
  sleep(20);
  sem_post(sem);
  sem_getvalue(sem,&sval);
  printf("\nafter sem_post semaphore value = %d\n",sval);
  sem_unlink(argv[1]);
  
}
