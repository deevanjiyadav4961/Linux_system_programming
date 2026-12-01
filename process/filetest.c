#include <unistd.h>
int main()
{
 char *buf;	
 read(0,buf,11);	
 write(1,buf,11);
}
