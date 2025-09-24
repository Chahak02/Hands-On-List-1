/*
============================================================================================
 * Name: 13.c
 * Author: Chahak Agarwal
 * Description: Write a program to wait for a STDIN for 10 seconds using select. Write a proper print statement to
verify whether the data is available within 10 seconds or not (check in $man 2 select).

 * Date: 3rd Sept, 2025
=============================================================================================
*/
#include <stdio.h>
#include <unistd.h>
#include <sys/select.h>

int main() {
    fd_set fds; //An fd_set is a data type used to hold a set of file descriptors that select() will monitor.
    struct timeval tv; //This structure specifies the maximum time select() should wait before timing out. It contains members for seconds (tv_sec) and microseconds (tv_usec).
    int ret; //This integer variable stores the return value of the select() call.
    char buf[100]; //This character array is a buffer to store the input read from STDIN.

    FD_ZERO(&fds); //This macro initializes the file descriptor set fds to be empty.
    FD_SET(0, &fds);       // stdin = fd 0 //This macro adds the file descriptor 0 to the set. File descriptor 0 represents standard input (STDIN). This tells select() to monitor STDIN for readability.
    tv.tv_sec = 10; //The tv_sec member of the timeval structure is set to 10, meaning the timeout period is 10 seconds.
    tv.tv_usec = 0; //The tv_usec member is set to 0, so there are no additional microseconds.

    printf("You have 10 seconds to type something:\n");
    ret = select(1, &fds, NULL, NULL, &tv); //This is the core function call.
/*The first argument, 1, is the highest file descriptor number in the set plus one. Since we are only monitoring file descriptor 0, 0 + 1 = 1.

The second argument, &fds, points to the set of file descriptors to check for readability.

The third and fourth arguments are NULL because we are not checking for writeability or exceptional conditions.

The fifth argument, &tv, points to the timeout structure.*/
    if (ret == -1) { //A return value of -1 indicates an error. perror() is used to print a descriptive error message.
        perror("select error");
    } else if (ret == 0) { //A return value of 0 means the timeout was reached before any input became available. The program prints a "Timeout!" message.
        printf("Timeout! No input in 10 seconds.\n");
    } else {//A positive return value indicates that a file descriptor in the set is ready for reading. In this case, STDIN is ready.
        int n = read(0, buf, sizeof(buf) - 1); //The read() system call reads the user's input from STDIN (file descriptor 0) into the buffer buf. sizeof(buf) - 1 is used to reserve space for the null terminator.


        if (n > 0) {
            buf[n] = '\0'; //The null terminator is added to the end of the string to ensure it can be printed correctly by printf().


            printf("You typed: %s", buf); //The program prints the received input.
        }
    }
    return 0;
}

/*
OUTPUT:
Veerals-MacBook-Air:13 veeralagarwal$ gcc 13.c -o 13
Veerals-MacBook-Air:13 veeralagarwal$ ./13
You have 10 seconds to type something:
hui
You typed: hui
Veerals-MacBook-Air:13 veeralagarwal$ ./13
You have 10 seconds to type something:
Timeout! No input in 10 seconds.
*/
