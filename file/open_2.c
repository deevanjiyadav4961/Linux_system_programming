#include <stdio.h>
#include <fcntl.h>
#include <errno.h>
void main()
{
  int fd;
//  fd = open("demo",O_RDONLY);
    fd = open("nefile",O_RDWR|O_CREAT,0774);
  if(fd==-1)
  {
    printf("\n open() was failure error no.=%d\n",errno);
    perror("error");
  }
  else
  {
	  printf("in open() system call excuted succesfull fd = %d",fd);
  }
}
