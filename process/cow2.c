#include <stdio.h>
#include <unistd.h>
int main()
{
 int ret;
 int x=10;
 ret = fork();
 if(ret==-1)
 {
   perror("fork\n");
   return 1;
 }
 if(ret)
 {
   x += 20;
   sleep(1);
   printf("xParent=%d\n",x);
 }
 else
 {
  sleep(5);	 
   x +=60;
   printf("xchild = %d\n",x);  

 }
}
