/*
============================================================================
Name : 1iib.c
Author : Chahak Agarwal
Description :1. Create the following types of a files using (i) shell command (ii) system calla.
                       b. hard link (link system call)
Date: 28th Aug, 2025.
============================================================================*/
#include <stdio.h>
#include <unistd.h>

int main(){
	const char *target="file2.txt";
	const char *h_link = "hardlink.txt";
	int i=link(target,h_link);
	printf("Hardlink %s -> %s\n",h_link,target);
	return 0;
}
/* OUTPUT:
Veerals-MacBook-Air:1ii veeralagarwal$ ./b
Hardlink hardlink.txt -> file2.txt
Veerals-MacBook-Air:1ii veeralagarwal$ cat hardlink.txt
Hello hardlink

*/
