#include<unistd.h>
#include<stdio.h>
#include<fcntl.h>
int main()
{
  int fd,i=0;
  char buff[50]="abcdefghijklmnopqrstuvw";
  fd  = open("temp",O_WRONLY|O_CREAT|O_APPEND,0664);
  if(fd<0)
  {
   perror("open");
   return 0;
  }
  while(buff[i])
  {
   write(fd,buff+i,1);
   i++;
   sleep(2); 
  }
  puts("writing data into process p1 is completed");
} 
