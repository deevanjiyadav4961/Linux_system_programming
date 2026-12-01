/* Full duplex communication using threads with the help of FIFO */

#include<stdio.h>
#include<pthread.h>
#include<unistd.h>
#include<string.h>
#include<fcntl.h>
#include<sys/stat.h>
#include<sys/types.h>
void *thread1(void *p)
{
 int fd;
 char buf[40];
 fd = open("f1",O_WRONLY);
 if(fd<0)
 {
  perror("open");
  return 0;
 }
 while(1)
 {

 fgets(buf,40,stdin);
  int l=strlen(buf)-1;
   buf[l]='\0';
 write(fd,buf,strlen(buf)+1);
 }
}
void *thread2(void *p)
{
  char buf[50];
  int fd = open("f2",O_RDONLY);
   if(fd<0)
   {
    perror("open");
    return 0;
   } 
   while(1)
   {
   read(fd,buf,sizeof(buf));
    printf("rcv data:%s\n",buf);
	   }
}
int main()
{
   pthread_t t1,t2;	
    mkfifo("f1",0664);
    mkfifo("f2",0664);
    pthread_create(&t1,NULL,thread1,0);
    pthread_create(&t2,NULL,thread2,0);
    while(1);
}
