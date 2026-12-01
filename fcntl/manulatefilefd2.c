#include<stdio.h>
#include<fcntl.h>
#include<unistd.h>
int main()
{
 int fd;
  int ret = write(3,"banglore",8);
  if(ret<=0)
  {
    perror("Write");
    return 0;
  } 
//  printf("fd:%d\n",fd); //3 	
  printf("p2 process writeen into file succesfully....\n");



}
