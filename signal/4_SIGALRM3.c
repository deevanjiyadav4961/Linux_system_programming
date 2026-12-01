#include<stdio.h>
//#include <unistd.h>
#include <signal.h>
int c,d;
void isr(int errno)
{
  if(errno==2)
  {
   c++;
   if(c==4)
   {
    signal(2,SIG_DFL);	   
   }
  }
  else 
  {
    d++;
    if(d==10)
     signal(3,SIG_DFL);

  }

}
int main()
{ 
 signal(2,isr);
 signal(3,isr);
 while(1);

}
