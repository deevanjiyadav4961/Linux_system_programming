#include<stdio.h>
#include<dirent.h>
#include<unistd.h>
#include<time.h>
#include<sys/stat.h>
#include<string.h>
#include<pwd.h>
#include<fcntl.h>

void ls_a(DIR *ptr)
{
   struct dirent *p;
   while(p=readdir(ptr))
   {
     printf("%s\t",p->d_name);
   }
   puts("");
} 
void ls_normal(DIR *ptr)
{
    struct dirent *p;
    while(p=readdir(ptr))
    {
       if(p->d_name[0]!='.')
	       printf("%s\t",p->d_name);
    }
    printf("\n");
}
void file_type(unsigned int mode)
{
 if(S_ISREG(mode))
 {
   printf("-");
 }
 else if(S_ISDIR(mode))
 {
  printf("d");
 }
 else if(S_ISLNK(mode))
 {
  printf("l");
 }
 else if(S_ISCHR(mode))
 {
  printf("c");
 }
 else if(S_ISBLK(mode))
 {
  printf("b");
 }
 else if(S_ISFIFO(mode))
 {
  printf("p");
 }
 else if(S_ISSOCK(mode))
 {
  printf("s");
 }

}
void permission(unsigned int mode)
{
  int temp = mode&7;
  if(temp==7)
  {
   printf("rwx");
  } 
  else if(temp==6)
  {
   printf("rw-");
  }
  else if(temp==5)
  {
   printf("r-x");
  }
  else if(temp==4)
  { 
	 printf("r--"); 
  }
  else if(temp==3)
  {
    printf("-wx");
  }
  else if(temp==2)
   {
     printf("-w-");
   }
  else if(temp==1)
  {
    printf("--x");
  }
  else 
  {
   printf("---");
  }
}
void ls_l(DIR *ptr)
{
  struct dirent *p;
  struct stat v;
 while(p=readdir(ptr))
 {
	if(p->d_name[0]!='.')
	{	
	stat(p->d_name,&v);
	     file_type(v.st_mode);
	     for(int i=0;i<3;i++)
	     {
               permission(v.st_mode>>((2-i)*3));
	     }
	     printf(" %ld ",v.st_nlink);
	     struct passwd *user = getpwuid(v.st_uid);
	     printf(" %s ",user->pw_name);
	     struct passwd *group = getpwuid(v.st_gid);
	     printf(" %s ",group->pw_name);
	     printf(" %ld ",v.st_size);
	     printf(" %s ",ctime(&v.st_mtime));
	     printf(" %s ",p->d_name);
	     puts("");

	}
	puts("");
 }
  
 
  
}
void ls_i(DIR *ptr)
{
 struct dirent *p;
 while(p=readdir(ptr))
 {
   if(p->d_name[0]!='.')
	   printf("%ld %s\t",p->d_ino,p->d_name);
    puts("");
 }
 printf("\n");
}
int main(int argc,char **argv)
{
  DIR *ptr;
  ptr = opendir(".");
  if(argc==1)
  {
   ls_normal(ptr);
  } 
  else if(strcmp(argv[1],"-a")==0)
  {
    ls_a(ptr);
  }
  else if(strcmp(argv[1],"-i")==0)
  {
   ls_i(ptr);
  }
  else if(strcmp(argv[1],"-l")==0)
  {
    ls_l(ptr);
  }
  puts("");
  return 0;

}
