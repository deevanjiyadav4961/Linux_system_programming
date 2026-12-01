#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<sys/stat.h>
#include<string.h>
#include<sys/types.h>
#include<fcntl.h>
int main()
{
 int fd;
 char msg[100];
 //Fifo file path 
// char *myfifo = "/IPC/myfifo";
 /*creating the named file (fifo) */
 mkfifo("myfifo",0664);
 fd = open("myfifo",O_WRONLY|O_CREAT);
 while(1)
 {
  printf("Enter the string to be sent using fifo\n");
  fgets(msg,80,stdin);
  /*writing file msg into the fifo */
  write(fd,msg,strlen(msg)+1);
 }
 close(fd);
 return 0;
}
