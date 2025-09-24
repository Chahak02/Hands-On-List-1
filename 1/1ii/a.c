
/*
============================================================================
Name : 1iia.c
Author : Chahak Agarwal
Description :1. Create the following types of a files using (i) shell command (ii) system calla. 
                       a. a. soft link (symlink system call
Date: 28th Aug, 2025.
============================================================================
*/
#include <stdio.h>
#include <unistd.h>

int main(){
	const char *target="file1.txt";
	const char *link="s_link";
	if(symlink(target ,link))
	printf("Soft link created %s -> %s\n",link,target);
return 0;
}

/*
OUTPUT:
Veerals-MacBook-Air:1ii veeralagarwal$ ./a
Soft link created s_link -> file1.txt
Veerals-MacBook-Air:1ii veeralagarwal$ cat s_link
Hello You are doing Ques 1 part ii that is using system call .
Thankyou!!...
*/
