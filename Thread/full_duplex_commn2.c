/* Full duplex communication using threads with the help of FIFO */

#include<stdio.h>
#include<pthread.h>
#include<unistd.h>
#include<sys/stat.h>
#include<fcntl.h>
#include<sys/types.h>
#include<string.h>
void *thread1(void *p)
{
 int fd;
 char buf[40];
 fd = open("f2",O_RDONLY);
 if(fd<0)
 {
  perror("open");
  return 0;
 }
 while(1)
 {
 read(fd,buf,sizeof(buf));
 printf("%s\n",buf);
 }
}
void *thread2(void *p)
{
  char buf[50];
  int fd = open("f1",O_WRONLY);
   if(fd<0)
   {
    perror("open");
    return 0;
   } 
   while(1)
   {
     fgets(buf,50,stdin);
     buf[strlen(buf)-1]='\0';
     write(fd,buf,strlen(buf)+1);
   }
}
int main()
{
   pthread_t t1,t2;	
  //  mkfifo("f1",0664);
   // mkfifo("f2",0664);
    pthread_create(&t1,NULL,thread1,0);
    pthread_create(&t2,NULL,thread2,0);
    while(1);
}
