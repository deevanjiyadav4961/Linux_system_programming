#include"header.h"
int main()
{
 int p[2];
 if(pipe(p)==-1)
 {
  perror("pipe");
 }
 char *buf = "hellow world ";
 close(p[1]);
 int a = read(p[0],buf,4);
 printf("%d",a);
}
