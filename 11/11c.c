/*
============================================================================
Name : 11c.c
Author : Chahak Agarwal
Description : Write a program to open a file, duplicate the file descriptor and append the file with both the
descriptors and check whether the file is updated properly or not.
                       a. use fcntl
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
    fd1 = open("dupfile3.txt", O_RDWR | O_CREAT | O_APPEND, 0644);

   //duplicate fd1 using fcntl ,minimum fd number 10
	fd2=fcntl(fd1,F_DUPFD,10);

    // Write using first descriptor
    if (write(fd1, buf1, strlen(buf1)) != strlen(buf1)) {
        perror("write fd1");
   }

    // Write using duplicated descriptor
    if (write(fd2, buf2, strlen(buf2)) != strlen(buf2)) {
        perror("write fd2");
    }

    // Close both descriptors
    close(fd1);
    close(fd2);

    printf("File updated successfully using fcntl.\n");
    return 0;
}
/*OUTPUT:
Veerals-MacBook-Air:11 veeralagarwal$ gcc 11c.c -o 11c
Veerals-MacBook-Air:11 veeralagarwal$ ./11c
File updated successfully using fcntl.
Veerals-MacBook-Air:11 veeralagarwal$ cat dupfile3.txt
Data from fd1
Data from fd2
*/
