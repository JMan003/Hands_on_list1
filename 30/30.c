/*
===============================================================================
Name: 30.c
Author: John Jose T
Description: Write a program to run a script at a specific time using a Daemon process.
Date: 7th September, 2025
===============================================================================
*/


#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/stat.h>

int main() {
    pid_t pid;

    pid = fork();

    if (pid < 0) {
        exit(EXIT_FAILURE);
    }

    if (pid > 0) {
        printf("Daemon process created with PID: %d\n", pid);
        exit(EXIT_SUCCESS);
    }


    if (setsid() < 0) {
        exit(EXIT_FAILURE);
    }

    if (chdir("/") < 0) {
        exit(EXIT_FAILURE);
    }

    close(STDIN_FILENO);
    close(STDOUT_FILENO);
    close(STDERR_FILENO);

    
    sleep(30);

    system("/home/john-jose/Software_systems/Hands1/30/my_script.sh");

    return 0;
}


/*
 * OUTPUT:
 *
 john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/30$ gcc 30.c -o daemon
john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/30$ ./daemon
Daemon process created with PID: 13229
john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/30$ cat /tmp/daemon_log.txt
Script executed successfully at: Sat Sep  6 08:30:52 PM IST 2025
*/
