/*
============================================================================
Name : 11b.c
Author : Chahak Agarwal
Description : Write a program to open a file, duplicate the file descriptor and append the file with both the
descriptors and check whether the file is updated properly or not.
                      b. use dup2
Date: 28th Aug, 2025.
============================================================================
*/

#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <string.h>

int main() {
    int fd1, fd2;
    char buf1[] = "Data from fd1\n";
    char buf2[] = "Data from fd2\n";

    // Open file in read-write, create if not exists, append mode
    fd1 = open("duplicatefile2.txt", O_RDWR | O_CREAT | O_APPEND, 0644);

    // Duplicate fd1 into a specific descriptor no
    fd2 = 8;
	int n=dup2(fd1,fd2);
    if (write(fd1, buf1, strlen(buf1)) != strlen(buf1)) {
        perror("write fd1");
    }

    // Write using duplicated descriptor
    if (write(fd2, buf2, strlen(buf2)) != strlen(buf2)) {
        perror("write fd2");
    }

	close(fd1);
	close(fd2);

	printf("File updated successfully using dup2\n");
return 0;
}
/* 
OUTPUT:
Veerals-MacBook-Air:11 veeralagarwal$ gcc 11b.c -o 11b
Veerals-MacBook-Air:11 veeralagarwal$ ./11b
File updated successfully using dup2
Veerals-MacBook-Air:11 veeralagarwal$ cat duplicatefile2.txt 
Data from fd1
Data from fd2
*/
