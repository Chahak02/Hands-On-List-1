/*
============================================================================================
 * Name: 14.c
 * Author: Chahak Agarwal
 * Description: Write a program to find the type of a file.
	a. Input should be taken from command line.
	b. program should be able to identify any type of a file.
 * Date: 3rd Sept, 2025
=============================================================================================
*/

#include <stdio.h> //For standard input/output functions like printf() and perror().
#include <sys/stat.h> //This is a critical header that defines the struct stat data structure and the macros (S_ISREG, S_ISDIR, etc.) used to check a file's type.
#include <unistd.h> //Provides access to the POSIX API, including the stat() system call.



int main(int argc, char *argv[]) { //The program accepts a single command-line argument, which is the filename. argv[1] will contain the name of the file to be checked.

    struct stat s;                  //A variable of type struct stat is declared to store the file's metadata.
	if (stat(argv[1], &s) == -1) 
    {                               //This line calls the stat() system call.
      perror("stat");               // keep this on macOS so you see errors
        return 1;
    }
                     /*stat() fills the struct stat variable s with information about the file specified by argv[1].If the call fails (e.g., the file doesn't exist), it returns -1. In that case, perror() prints an error message, and the program exits.
                                */
    
   
 if (S_ISREG(s.st_mode))      printf("Regular file\n");
    else if (S_ISDIR(s.st_mode)) printf("Directory\n");
    else if (S_ISLNK(s.st_mode)) printf("Symbolic link\n");
    else if (S_ISCHR(s.st_mode)) printf("Character device\n");
    else if (S_ISBLK(s.st_mode)) printf("Block device\n");
    else if (S_ISFIFO(s.st_mode))printf("FIFO/pipe\n");
    else if (S_ISSOCK(s.st_mode))printf("Socket\n");
    else                          printf("Unknown file type\n");

    return 0; //The program returns 0 to indicate successful execution.


    /*In essence, the program uses the stat() system call to get a file's metadata and then uses specialized macros to check the file's type and print the result.*/
}
/*OUTPUT:
Veerals-MacBook-Air:14 veeralagarwal$ vi 14.c
Veerals-MacBook-Air:14 veeralagarwal$ gcc 14.c -o 14
Veerals-MacBook-Air:14 veeralagarwal$ ./14 myfile.txt
Regular file
Veerals-MacBook-Air:14 veeralagarwal$ ./14 /etc
Directory
Veerals-MacBook-Air:14 veeralagarwal$ ./14 /bin/ls
Regular file
Veerals-MacBook-Air:14 veeralagarwal$ ./14 /dev/null
Character device
Veerals-MacBook-Air:14 veeralagarwal$ ./14 .
Directory
*/
