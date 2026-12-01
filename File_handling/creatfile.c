#include<stdio.h>
#include<unistd.h>
#include<sys/stat.h>
#include<fcntl.h>
int main(int argc,char *argv[])
{
  if(argc!=2)
  {
	  return 0;
  }
  int fd = open(argv[1],O_CREAT|O_WRONLY,0777);
   if(fd==-1)
   {
    perror("open\n");
   }
   printf("fd=%d\n",fd);

}
