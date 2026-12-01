#include "header.h"
int main(int argc,char *argv[])
{ 
 if(argc!=3)
 {
   printf("cmd: exe file1 file2\n");
   return 1 ;
 }	 
 int fdw,fdr;
 if(mkfifo(argv[1],0664)==-1)
 {
  perror("mkfifo");
  return 1;
 }
 if( mkfifo(argv[2],0664)==-1)
 {
  perror("myfifo1");
  return 1;
 } 
 fdw = open(argv[1],O_WRONLY);
 fdr = open(argv[2],O_RDONLY);
 char wbuf[100],rbuf[100];
  printf("----- start communication-----\n");
 while(1)
 {
 //  printf("----- start communication-----\n");
   printf("send Data :");
   fgets(wbuf,100,stdin);
   write(fdw,wbuf,strlen(wbuf)+1);
   read(fdr,rbuf,sizeof(rbuf));
    printf("Recieved data:");
    printf("%s \n",rbuf);

 } 
 
}
