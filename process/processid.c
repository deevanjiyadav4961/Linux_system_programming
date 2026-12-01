#include<unistd.h>
#include <stdio.h>

int main()
{ 
	printf("process id is(%d)\n",getpid());
	printf("process ID of Creater(parent)is %d\n",getppid());
	sleep(15);
 
}
