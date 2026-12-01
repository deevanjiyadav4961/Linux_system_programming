#include<stdio.h>
#include<pthread.h>
#include<unistd.h>
 int i;
void *thread(void *arg)
{
  printf("I am thread . arg is %d\n",*(int *)arg);
  for( i=0;i<11;i++)
	  printf("%d ",i);
 //pthread_exit(NULL);
  return &i; 
}
int main()
{
   pthread_t tid1;
   static int x =100;
   printf("main executing\n");
   if(pthread_create(&tid1,NULL,thread,&x)!=0)
   {
     perror("pthread_create");
   }
    void  *ret;
//    sleep(5);
   pthread_join(tid1,&ret);
   //sleep(5);
   printf("return status is %d\n",*(int*)ret);
}
