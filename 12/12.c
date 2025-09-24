/*
============================================================================================
 * Name: 12.c
 * Author: Chahak Agarwal
 * Description: Write a program to find out the opening mode of a file. Use fcntl.

 * Date: 3rd Sept, 2025
=============================================================================================
*/

#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main() {
    int fd = open("file1.txt", O_RDWR); // change mode as needed
    if (fd == -1) return 1;

    int mode = fcntl(fd, F_GETFL) & O_ACCMODE;

    if (mode == O_RDONLY)      printf("Read Only\n");
    else if (mode == O_WRONLY) printf("Write Only\n");
    else if (mode == O_RDWR)   printf("Read/Write\n");

    close(fd);
    return 0;
}
/*OUTPUT:
Veerals-MacBook-Air:12 veeralagarwal$ gcc 12.c -o 12
Veerals-MacBook-Air:12 veeralagarwal$ ./12
Veerals-MacBook-Air:12 veeralagarwal$ vi 12.c
Veerals-MacBook-Air:12 veeralagarwal$ vi file1.txt
Veerals-MacBook-Air:12 veeralagarwal$ ./12
Read/Write
*/
