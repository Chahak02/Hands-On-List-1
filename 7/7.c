/*
============================================================================
Name : 7.c
Author : Chahak Agarwal
Description : Write a program to copy file1 into file2 ($cp file1 file2).
Date: 25th Aug, 2025.
============================================================================
*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
	system("cp file1.txt file2.txt");
	printf("file2 content:\n");
	system("cat file2.txt");
	return 0;
}

/*
OUTPUT:
Veerals-MacBook-Air:7 veeralagarwal$ ./7
file2 content:

Hello I am file 1. 


*/
