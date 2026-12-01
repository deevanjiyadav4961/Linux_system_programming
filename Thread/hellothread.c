#include<stdio.h>
#include<pthread.h>
void *thread1(void *p)
{
	printf("In theread1 %s\n",(char*)p);
	printf("thread1 id :%lu\n",pthread_self());
	while(1);
}
void *thread2(void *p)
{
  printf("In thread2 %s\n",(char*)p);
  printf("Thread2 id:%lu\n",pthread_self());
  while(1);
}
int main()
{
 pthread_t t1,t2;
 printf("In main thread\n");
 pthread_create(&t1,0,thread1,"hello thread1");
// pthread_join(t1,NULL);
 pthread_create(&t2,0,thread2,"hello thread2");
 printf("thread1 identifier:%lu\n",t1);
 printf("thread2 identifier:%lu\n",t2);
 for(;;);   /* if i terminate main process thread also will terminated bec z thread 1 and thread2 both are part of the Process */
}
