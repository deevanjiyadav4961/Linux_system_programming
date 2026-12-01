#include "header.h"
int main()
{
 int pipefd[2];
 pipe(pipefd);
 printf("read end (%d) .. write end(%d) \n",pipefd[0],pipefd[1]);
}
