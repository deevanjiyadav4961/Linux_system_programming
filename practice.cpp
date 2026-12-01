#include<iostream>
#include<unistd.h>
#include<pthread.h>
using namespace std;
class thread 
{
  static int  g;
  int i,loop,l;
  public:static void *thread(void *)
	 {
           cin>>i>>loop;
	   for(i;i<loop;i++)  
	   {
             l=g;
	     l++;
	     g=l;
	   }
	 }

};
int thread::g=0;
int main()
{
  thread thread1 thread2;
  pthread_t t1,t2;
  pthread_create(&t1,NULL,

}
