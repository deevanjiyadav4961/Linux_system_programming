#include"header.h"
void my_handler(int n)
{
 printf("in ISR %d...%s \n",n,strsignal(n));
}
int main()
{
 int p[2];
  char *s="hello pipe";
  if(pipe(p)==-1)
  {
   perror("pipe");
  }
  signal(SIGPIPE,my_handler);
  close(p[0]);

  

} 
