#include"header.h"
#include<iostream>
using namespace std;
int main(int argc ,char *argv[])
{  
    if(argc!=3)
    {
        puts("exutabel: file1 file2");
	return 1;
    }	    
     int fd1,fd2;
     char s[100],buf[100];
     
      fd1=open(argv[1],O_RDWR);
      fd2=open(argv[2],O_RDWR);
     int cid = fork();
     if(cid)
     {
	     
       while(1)
       {
         cout<<"ENter the data"<<endl;
	 cin>>s;
	 write(fd2,s,strlen(s)+1);
       }       
     }
     else 
     {
       while(1)
       {
	// cout<<"receive data:"<<endl;       
         read(fd1,buf,sizeof(s));
	 cout<<"Recv Data:"<<buf<<endl;
       }
     }

}
