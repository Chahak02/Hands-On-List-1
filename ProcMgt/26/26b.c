/*
============================================================================================
 * Name: 26b.c
 * Author: Chahak Agarwal
 * Description: Write a program to execute an executable program.
		b. pass some input to an executable program. (for example execute an executable of $./a.out name)
 * Date: 3th Sept, 2025
=============================================================================================
*/

#include <stdio.h>
#include <unistd.h>

int main(int argc, char *args[])
{

	execvp(args[1], &args[1]);

	return 1;
}

/*

// Executable Program
Veerals-MacBook-Air:26 veeralagarwal$ cat file2.c
#include <stdio.h>

int main(int argc, char *argv[])
{

	printf("Hello %s\n", argv[1]);

	return 0;
}
Veerals-MacBook-Air:26 veeralagarwal$ ./a.out ./file2 Chahak!
Hello Chahak!
*/
