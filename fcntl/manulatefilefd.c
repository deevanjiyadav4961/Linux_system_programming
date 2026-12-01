#include<stdio.h>
#include<fcntl.h>
#include<unistd.h>
/* fcntl - manipulate file descriptor 
 * int fcntl(int fd , int cmd,.../* arg /*);
 * CASE 1 -- fcntl on close-on-exec flag 
 */
int main()
{
 int fd;
 char buf[40];
 fd = open("temp",O_WRONLY|O_CREAT | O_TRUNC,0664);
  if(fd<0)
  {
    perror("open");
    return 0;
  } 
  printf("fd:%d\n",fd); //3 	
  write(fd,"hello world",12);
  fcntl(fd,F_SETFD,1); //fcntl will set close-on-exec flag value to one 
		       //now fd will become 1
  printf("p1 process is replacing with p2 process..\n");
  sleep(3);
  execl("./p2","p2",NULL);
  printf("After execl funtion...\n");


}
