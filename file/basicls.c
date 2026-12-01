#include "header.h"
int main(int argc,char *argv[])
{
  struct dirent *p;	
 if(argc!=2)
 {
  puts("inputcmd@ a.out pathname");
  return 1;
 }
 DIR *fp;
 fp = opendir(argv[1]);
 if(fp==NULL)
 {
  perror("opendir");
 }
 while(p = readdir(fp))
 {
      if(p->d_name[0] != '.')
      {
       printf("%s\n",p->d_name);
      } 
 }
}
