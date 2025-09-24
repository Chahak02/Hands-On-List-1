/*
============================================================================
Name : 1iic.c
Author : Chahak Agarwal
Description :1. Create the following types of a files using (i) shell command (ii) system calla.
                      c. FIFO (mkfifo Library Function or mknod system call)
Date: 28th Aug, 2025.
============================================================================*/
#include <stdio.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <unistd.h>

int main(){
	const char *fifo="myfifo";
	
	//Create fifo using mknod
	int c=mknod(fifo,S_IFIFO | 0666,0);
	printf("FIFO created: %s\n", fifo);
	return 0;

}

/*OUTPUT:
Veerals-MacBook-Air:1ii veeralagarwal$ ./c
FIFO created: myfifo
*/
