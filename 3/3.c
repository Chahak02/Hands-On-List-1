/*
============================================================================
Name : 3.c
Author : Chahak Agarwal
Description :  Write a program to create a file and print the file descriptor value. Use creat ( ) system call

Date: 28th Aug, 2025.
============================================================================
*/

#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main(){
	int fd;

	//creat() creates a new file if it doesn't exist
	fd=creat("file1.txt",0644);
	printf("File is created.File descriptor =%d\n",fd);
	close(fd);
	return 0;
}
/*
OUTPUT:
Veerals-MacBook-Air:3 veeralagarwal$ ./3
File is created.File descriptor =3

*/
