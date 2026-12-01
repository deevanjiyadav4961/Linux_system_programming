#define _GNU_SOURCE
#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<fcntl.h>
#include<sys/types.h>
int main()
{
 int a[2],cnt=0,ch='A';
 if(pipe2(a,O_NONBLOCK)==-1)
 {
   perror("pipe1");
   return 1;
 }
 while(1)
 { 
  if(write(a[1],&ch,1)==1)
      cnt++;
  else break;  
 }
 printf("Buffer size =%d Bytes\n",cnt);
}

