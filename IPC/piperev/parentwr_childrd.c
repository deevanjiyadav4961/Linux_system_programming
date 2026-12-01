#include<stdio.h>
#include<unistd.h>
#include<string.h>
int main()
{
    int pip[2];
   if( pipe(pip)<0)
   {
     perror("pipe");
   }	   
  
    if(fork())
    {
        char s[100];
	scanf("%s",s);
	write(pip[1],s,strlen(s)+1);
	sleep(3);
    }	    
    else
    {
      char r[100];
       read(pip[0],r,sizeof(r));
       printf("%s",r);
       sleep(2);
  
    }


}
