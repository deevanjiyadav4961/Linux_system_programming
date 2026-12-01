#include<stdio.h>
#include<unistd.h>
#include<sys/stat.h>
#include<sys/types.h>
#include<fcntl.h>
#include<string.h>

int main(int argc,char **argv)
{
   if(argc!=2)
   {
    puts("input: a.out filename");
    return 0;
   }
    if( mkfifo(argv[1],0766)<0)
    {
      perror("mkfifo");
    }   
  while(1)
  { 
    char s[100];
     printf("p1 Enter the data:\n");
     scanf("%s",s);
      int wr =  open(argv[1],O_WRONLY);
      write(wr,s,strlen(s)+1);
  }
}
