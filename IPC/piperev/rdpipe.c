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
   
 while(1)
 {
     char r[100];
     int rd = open(argv[1],O_RDONLY);
     read(rd,r,sizeof(r));
     printf("%s\n",r);
  
  }
}
