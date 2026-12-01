#include"header.h"
#include<iostream>
using namespace std;
int main(int argc ,char *argv[])
{  
    	
     if(argc!=3)
     {
       puts("execu : file1 file2");
       return 1;
     }	     
     int fd1,fd2;
     char s[100],buf[100];
     if(mkfifo(argv[1],0664)==-1)
     {
       perror("mkfifo"); 
       return 1;       
     }  
     if(mkfifo(argv[2],0664)==-1)
     {
       perror("mkfifo");
       return 1;
     }
      fd1=open(argv[1],O_RDWR);
      fd2=open(argv[2],O_RDWR);
     int cid = fork();
     if(cid)
     {
	     
       while(1)
       {
         cout<<"ENter the data"<<endl;
	 cin>>s;
	 write(fd1,s,strlen(s)+1);
       }       
     }
     else 
     {
       while(1)
       {   
         read(fd2,buf,sizeof(buf));
	 cout<<"reciever data:"<<buf;
       }
     }

}
