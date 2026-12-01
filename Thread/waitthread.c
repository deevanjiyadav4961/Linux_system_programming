//waiting for specific thread termination
#include<stdio.h>
#include<pthread.h>
#include<unistd.h>
void *thread1(void *p)
{
   printf("In thread1 %s\n",(char *)p);
   sleep(5);
   printf("thread1 is terminated..\n");
   pthread_exit("thread1 exit");
}
void *thread2(void *p)
{
  printf("In thread2 %s\n",(char*)p);
  sleep(10);
  printf("thread2 is terminated\n");
}
int main()
{
  pthread_t t1,t2;
  void *ptr;
  printf("in main thread\n");
  pthread_create(&t1,0,thread1,"divan");
 // pthread_join(t1,&ptr);
  pthread_create(&t2,0,thread2,"Ritu");
  printf("main thread code execution\n");
  pthread_join(t1,&);
  printf("main thred going to terminated...\n");
  sleep(10);
}
