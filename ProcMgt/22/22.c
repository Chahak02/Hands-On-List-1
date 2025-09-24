/*
============================================================================
Name : 22.c
Author : Chahak Agarwal
Description :  Write a program, open a file, call fork, and then write to the file by both the child as well as the
parent processes. Check output of the file

Date: 28th Aug, 2025.
============================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <string.h>

int main(){
int fd;
pid_t pid;

//Open a file
fd=open("file.txt",O_CREAT | O_WRONLY | O_APPEND, 0644);
pid=fork();
if(pid==0){
	char message[]="Msg Child Process\n";
	write(fd,message,strlen(message));

}
else if(pid>0)
{
//parent process
char message[]="Msg Parent Process\n";
write(fd,message,strlen(message));
}

close(fd);
return 0;
}

/*
OUTPUT:

Veerals-MacBook-Air:22 veeralagarwal$ ./22
Veerals-MacBook-Air:22 veeralagarwal$ cat file.txt

Msg Parent Process
Msg Child Process


*/
