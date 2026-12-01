#include "header.h"
int main(int argc, char *argv[])
{
 if(argc!=2)
 {
  printf("Usage: ./a.out dirname\n");
  return 0 ;
 }
 DIR *dp;
 struct dirent *p;
 dp = opendir(argv[1]);
 if(dp==0)
 {
  perror("opendir");
  return 0;
 }
 while(p=readdir(dp))
	 printf("%s\n ",p->d_name);
 printf("\n");
 return 0;
	
}
