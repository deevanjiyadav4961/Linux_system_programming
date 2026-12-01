#include<unistd.h>
#include<stdio.h>
#include<string.h>
#include<sys/wait.h>
void change_up_low(char *p)
{
   int i =0;
   while(p[i])
   {
         if( p[i]>=65 && p[i]<=92)
		 p[i] +=32;
 
   }
 
}

int main()
{
  int pip[2];
  if(pipe(pip)<0)
  {
   perror("pipe");
  }
  if(fork()==0)
  {
  	  
   printf("I am child\n ");
   char buff[100];
   scanf("%s",buff);
   write(pip[1],buff,strlen(buff));
   memset(buff,0,sizeof(buff));
   sleep(5);
   read(pip[0],buff,sizeof(buff));
   printf("%s\n",buff);   
   
  }
  else 
  {
	  
  // wait(NULL);	  
  // puts("I am parent ");
   char buff[100];
   memset(buff,0,sizeof(buff));
   read(pip[0],buff,sizeof(buff));
   //printf("%s",buff);
   puts("I am parent process");
   change_up_low(buff);
   write(pip[1],buff,strlen(buff));
  
  }


  
}
