#include<sys/stat.h>
#include<stdio.h>
#include<unistd.h>
#include<sys/types.h>
int main(int argc,char *argv[])
{

  struct stat v;
  if(argc!=2)
  {
    printf("input: ./a.out filename\n");
    return 0;
  }
  if(stat(argv[1],&v))
	{
          perror("stat");
	}
printf("inode number=%d\t size of file=%d \t bloack=%d\t permisiison=%o\n",v.st_ino,v.st_size,v.st_blocks,v.st_mode);
 
}
