#include "header.h"
int main(int argc,char *argv[])
{
  if(argc!=2)
  {
   puts("cmd@input: excutable path");
   return 1;
  }
  struct stat v;
  if(stat(argv[1],&v)==-1)
  {
   perror("stat");
  
  }
  printf("ID:%ld\n",v.st_dev);
  printf("Inode No.:%ld\n",v.st_ino);
  printf("Mode:%d\n",v.st_mode);
  printf("link:%ld\n",v.st_nlink);
  printf("UID:%d\n",v.st_uid);
  printf("GID:%d\n",v.st_gid);
  printf("size:%ld\n",v.st_size);
  printf("block:%ld\n",v.st_blksize);
  printf("last file access:%s",ctime(;&v.st_atime));
  printf("last modification:%s",ctime(&v.st_mtime));
  printf("last status change:%s",ctime(&v.st_ctime));


}
