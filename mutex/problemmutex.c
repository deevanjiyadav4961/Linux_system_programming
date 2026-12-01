#include<stdio.h>
#include<pthread.h>
#include<string.h>
#include<fcntl.h>
#include<sys/stat.h>
#include<stdlib.h>
static int g =0;
static void *thread1(void *p)
{
   int i,loc,loop=10000;
   for(i=0;i<loop;i++)
   {
        loc = g;
	loc++;
	g=loc;
   }
   return NULL;
}
static void *thread2(void *p)
{ 
 int i,loc,loop=10000;
  for(i=0;i<loop;i++)
  { 
    loc =g;
    loc++;
    g=loc;   
  }
  return NULL;
}
int main()
{
  pthread_t t1,t2;
  pthread_create(&t1,NULL,thread1,NULL);
  pthread_create(&t2,NULL,thread2,NULL);
  pthread_join(t1,NULL);
  pthread_join(t2,NULL);
  printf("%d",g);
  exit(0);
  

}
