#include<stdio.h>
#include<string.h>
#include<unistd.h>
int main()
{
 int p[2];
 pipe(p);
 perror("pipe");
 pipe(p);
 if(fork())
 {
   char buff[100];
   close(p[0]);
   while(1)
   {
    fgets(buff,100,stdin);
    write(p[1],buff,strlen(buff)+1);
   }

 }
 else 
 {
  char buff[100];
  close(p[1]);
  while(1)
  {
    read(p[0],buff,sizeof(buff));
    puts("parent reading");
    printf("%s\n",buff);
  }
 } 
}
