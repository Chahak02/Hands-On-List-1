/*
============================================================================
Name : 8.c
Author : Chahak Agarwal
Description : Write a program to open a file in read only mode, read line by line and display each line as it is read.Close the file when end of file is reached.

Date: 28th Aug, 2025.
============================================================================
*/

#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

#define BUF_SIZE 1   // read one char at a time
//argc count of arg,argv array of strings,argv[1] is the first arg provided by user which is expected to be filename
int main(int argc, char *argv[]) {
//
    int fd = open(argv[1], O_RDONLY);
    char c;
    //line 22 reads repeatedly reads from the file until the end of the file is reacged or an error occurs
    while (read(fd, &c, BUF_SIZE) > 0) { // read() reads BUF_SIZE from the fd and stores it in memory location of c
        write(1, &c, 1);  // write() system call print the char to the standard output
    }
// 1 is the fd for STDOUT
    close(fd);
    return 0;
}
/*OUTPUT
Veerals-MacBook-Air:7 veeralagarwal$ gcc 7.c -o 7
Veerals-MacBook-Air:7 veeralagarwal$ echo "Hello sample file" > sample.txt
Veerals-MacBook-Air:7 veeralagarwal$ echo "Good" >> sample.txt
Veerals-MacBook-Air:7 veeralagarwal$ ./7 sample.txt
Hello sample file
Good 
*/
