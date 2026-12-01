/* fcntl useful for record locking , apart from that fcntl 
 * useful for varios operating 
 * case -1 fcntl on close-on-exec flag 
 * case -2 fcntl possible to use to find the size of the pipe 
 *      pipe2(fd,O_NONBLOCK)
 *      while(write(fd[1],&ch,1)>0)
 *             count++;
 */
  #define _GNU_SOURCE
#include <stdio.h>
#include<fcntl.h>
#include<unistd.h>
  
int main()
{
 int fd[2],cnt=0;
 char ch='a';
// pipe2(fd,O_NONBLOCK);  // read end and write both will be affected 
 pipe(fd);
 fcntl(fd[1],F_SETFL,O_NONBLOCK);  //F_SETFL   in which only write end will be affected 
 while(write(fd[1],&ch,1)>0)
 {
	 cnt++;
  	 
  // printf("size fo the pipe:%d\n",cnt);
 }
 printf("size of the pipe:%d\n",cnt);
}  
