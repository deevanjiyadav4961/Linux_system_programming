#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main()
{
	int id;
  int ret;
  ret = fork();
  if(ret == -1)
	{
         printf("fork");
	 return 1;
	}
  if(ret)
  {
   waitpid(id,NULL,0);	  
   while(1);
  }
  else 
  {
   sleep(15);
   printf("child is existing\n");
  }
}
