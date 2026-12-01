#define _GNU_SOURCE
#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
int main()
{
 int pipefd[2];
 //Create the pipe
 if(pipe(pipefd)==-1)
 {
   perror("pipe");
   return 1;
 }
 //Get the pipe size (capacity in bytes)
 int pipe_size = fcntl(
}
