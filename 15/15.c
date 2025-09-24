
/*
============================================================================================
 * Name: 15.c
 * Author: Chahak Agarwal
 * Description: Write a program to display the environmental variable of the user (use environ).
 * Date: 3rd Sept, 2025
=============================================================================================
*/

/*In essence, the code leverages a system-provided global variable (environ) to access the program's environment and iterates through the array of strings until it finds a NULL pointer, printing each string along the way.*/
#include <stdio.h> //This header is included for the printf() function, which is used to print the environmental variables to standard output.
#include <unistd.h>

extern char **env;

int main() {
    extern char **environ;
/*This is the key part of the code.

extern: The extern keyword tells the compiler that the variable environ is declared elsewhere (outside this program's source file).

char **environ: The environ variable is a global, external variable that is automatically populated by the system when a program starts. It's an array of pointers to strings (char *), where each string is an environmental variable in the format "NAME=value" (e.g., "HOME=/home/user"). The array is terminated by a NULL pointer.

for loop:*/
    for(char **env = environ;*env!=NULL;env++){
        /*or (char **env = environ; *env != NULL; env++): This loop iterates through the environ array. char **env = environ;: The loop initializes a pointer env to the beginning of the environ array.*env != NULL;: The loop's condition checks if the current pointer env points to a non-NULL value. The loop terminates when it reaches the NULL pointer at the end of the environ array.*/
        printf("%s\n", *env); //Inside the loop, this line prints the current environmental variable string (*env) followed by newline.
         //In each iteration, the pointer env is incremented to move to the next environmental variable string in the array.
    
    //env++: In each iteration, the pointer env is incremented to move to the next environmental variable string in the array.
    }

    return 0;
}
/* OUTPUT:
TERM_PROGRAM=Apple_Terminal
SHELL=/bin/bash
TERM=xterm-256color
TMPDIR=/var/folders/rg/dn9vk1jd6hn_sl9q9shq104r0000gn/T/
TERM_PROGRAM_VERSION=455.1
OLDPWD=/Users/veeralagarwal/Desktop/SS/Hands_On_List
TERM_SESSION_ID=C97C32B6-E4DA-42AE-AE31-A3C0982938BB
USER=veeralagarwal
SSH_AUTH_SOCK=/private/tmp/com.apple.launchd.A5wBz8ArHX/Listeners
CFBundleIdentifier=com.apple.Terminal
PWD=/Users/veeralagarwal/Desktop/SS/Hands_On_List/15
LANG=en_IN.UTF-8
XPC_FLAGS=0x0
XPC_SERVICE_NAME=0
SHLVL=1
HOME=/Users/veeralagarwal
LOGNAME=veeralagarwal
_=./15
PATH=/usr/local/bin:/System/Cryptexes/App/usr/bin:/usr/bin:/bin:/usr/sbin:/sbin:/var/run/com.apple.security.cryptexd/codex.system/bootstrap/usr/local/bin:/var/run/com.apple.security.cryptexd/codex.system/bootstrap/usr/bin:/var/run/com.apple.security.cryptexd/codex.system/bootstrap/usr/appleinternal/bin:/opt/homebrew/bin
*/
