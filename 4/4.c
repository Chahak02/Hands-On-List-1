/*
============================================================================
Name : 4.c
Author : Chahak Agarwal
Description : Write a program to open an existing file with read write mode.Try O_EXCL flag also

Date: 28th Aug, 2025.
============================================================================
*/
#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main(){
	int fd;
	//Opening file using read write mode
	fd=open("file1.txt",O_RDWR);
	printf("File is opened with read write mode %d\n",fd);
	close(fd);
	
	//Using O_EXCL flag
	fd=open("file2.txt",O_CREAT | O_EXCL | O_RDWR,0644);
	printf("File is created using O_EXCL,fd : %d\n",fd);
	close(fd);
	return 0;
}
	

/*
OUTPUT:
Veerals-MacBook-Air:4 veeralagarwal$ vi file1.txt
Veerals-MacBook-Air:4 veeralagarwal$ ./4
File is opened with read write mode 3
File is created using O_EXCL,fd : -1
*/
