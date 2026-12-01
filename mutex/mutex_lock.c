#include<stdio.h>
#include<pthread.h>
#include<stdlib.h>

int g =0; // common data 
pthread_mutex_t m = PTHREAD_MUTEX_INITIALIZER ; 
 static void *thread1 (void *p)
{
  pthread_mutex_lock(&m);	
   int i,loc,loop=10000;
   for(i=0;i<loop;i++)
   {
      loc=g;
      loc++;
      g=loc;
   } 
   pthread_mutex_unlock(&m);
   return NULL;
}
static void *thread2(void *p)
{
   pthread_mutex_lock(&m);
   int i,loc,loop=10000;
   for(i=0;i<loop;i++)
   {
     loc=g;
     loc++;
     g = loc;
   }
   pthread_mutex_unlock(&m);
  
}
int main()
{
  pthread_t t1,t2;
  pthread_create(&t1,NULL,thread2,NULL);
  pthread_create(&t2,NULL,thread2,NULL);
  pthread_join(t1,NULL);
  pthread_join(t2,NULL);
  printf("global value is %d\n",g);
  exit(0);



} 
