/*
============================================================================
Name : 21.c
Author : Chahak Agarwal
Description : Write a program, call fork and print the parent and child process id
Date: 28th Aug, 2025.
============================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>

int main(){
pid_t pid;
char buf[100];

pid=fork();
if(pid==0)
  {
    int len=snprintf(buf,sizeof(buf),"Child process: PID=%d,Parent PID - %d\n",getpid(),getppid());
   write(STDOUT_FILENO,buf,len); // STDOUT_FILENO equivalent to fd = 0
}
else if(pid >0){

int len =snprintf(buf, sizeof(buf),"Parent process: PID =%d,Child PID =%d\n",getpid(), pid);

write(STDOUT_FILENO,buf, len);
}
return 0;
}

/*
OUTPUT:
Parent process: PID =90535,Child PID =90536
Child process: PID=90536,Parent PID - 1
 */
