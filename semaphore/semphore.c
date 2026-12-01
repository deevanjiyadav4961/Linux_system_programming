
#include<unistd.h>
#include<sys/types.h>
#include<stdio.h>
#include<pthread.h>
#include<semaphore.h>
sem_t sem1 = PTHREAD_COND_INITIALIZER;

pthread_t tid1,tid2;
int var=1;
void *f1(void *p)
{
	printf("In thread1...\n");
	////////////////critical section starts here
	printf("in thread1...var=%d\n",var);
	sem_wait(&sem1);
	++var;
	sleep(14);
	++var;
	printf("in thread1...var=%d\n",var);
	sem_post(&sem1);
	//////////////critical section ends here

	printf("thread1..exiting\n");
	pthread_exit(NULL);

}
void *f2(void *p)
{
	printf("In thread2...\n");
/////////////////////critical regions starts
        sem_wait(&sem1);
	printf("in thread2...var=%d\n",var);
	var+=100;
	sleep(12);
	var+=100;
	printf("in thread2...var=%d\n",var);
	////////////////////critical regions ends
	sem_post(&sem1);	
	printf("thread2..exiting\n");
	pthread_exit(NULL);
	
}
int main()
{
    	sem_init(&sem1,0,1);//initializaed with 1

	pthread_create(&tid1,NULL,f1,NULL);//2nd arg is Attribute, 
					   //4th arg is optional data.
	pthread_create(&tid2,NULL,f2,NULL);
	//here two new threads(jobs) created. but execution by scheduler.
	pthread_join(tid1,NULL);
	pthread_join(tid2,NULL);
	pthread_exit(NULL);
	return 0;
}
}

