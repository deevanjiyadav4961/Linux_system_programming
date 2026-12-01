#include<stdio.h>
#include<string.h>
#include<unistd.h>
#include<sys/stat.h>
#include<sys/types.h>
#include<fcntl.h>
int main()
{
 int fd; char str[80];
// char *myfifo = "/IPC/myfifo";
 fd = open("myfifo",O_RDONLY);
 while(1)
 {
  read(fd,str,80);
  /* read the string and close  */
printf("user: %s\n",str);
 }
 close (fd);
}

