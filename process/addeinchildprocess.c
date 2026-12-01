#include<stdio.h>
#include<unistd.h>
#include<sys/wait.h>
#include<stdlib.h>

int main()
{
  int a=1,b=2;
  int cpid = fork();
  if(cpid==0)
  {
     int  add = a+b;
     exit(add);
  
  } 
  else 
  {
     int val;
    printf("i am parent process");
     wait(&val);
    printf("add value: %d\n",val>>8);
  }
}
