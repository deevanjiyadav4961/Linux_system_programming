#include<stdio.h>
int main()
{
 int fd;
 mkfifo("myfifo",0664);
 fd =open("myfifo",O_WRONLY|O_CREAT);
 while(1)
 {
  printf("Enter the data:\n");
  fgets
  
 }
} 
