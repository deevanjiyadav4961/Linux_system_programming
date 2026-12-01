#include "header.h"
int main(int argc,char *argv[])
{
 DIR *fp;
 struct stat v;
 struct dirent *p;
 if(argc!=2)
 {
  puts("inputcmd@  executefile path");
  exit(0);
 }
 fp = opendir(argv[1]);
 if(fp==NULL)
 {
  perror("opendir");
  return 1;
 }
 while(p = readdir(fp))
 {
  if(p->d_name[0] != '.')
  {	  
    if(stat(argv[1],&v)==-1)
    {
     perror("state");
    }
    printf("%s  %d  %d %ld %s \n",p->d_name,v.st_uid,v.st_gid,v.st_size,ctime(&v.st_atime)); 
	   

 }
}
}
