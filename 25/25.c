/*
===============================================================================
Name: 25.c
Author: John Jose T
Description:Write a program to create three child processes. The parent should wait for a particular child (use
waitpid system call).
Date: 7th September, 2025
===============================================================================
*/


#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>
#include <sys/types.h>

int main() {
    pid_t child_pids[3];
    int status;
    const int NUM_CHILDREN = 3;

    printf("Parent Process (PID: %d) is starting.\n", getpid());

    for (int i = 0; i < NUM_CHILDREN; i++) {
        pid_t pid = fork();

        if (pid < 0) {
            perror("fork");
            exit(EXIT_FAILURE);
        } 
        else if (pid == 0) {
            printf("  Child %d (PID: %d) created.\n", i + 1, getpid());
            sleep(2 * (i + 1));
            printf("  Child %d (PID: %d) is exiting.\n", i + 1, getpid());
            exit(10 * (i + 1)); 
        } 
        else {
            child_pids[i] = pid;
        }
    }

    printf("\nParent waiting specifically for Child 2 (PID: %d).\n", child_pids[1]);
    
    pid_t terminated_pid = waitpid(child_pids[1], &status, 0);

    if (terminated_pid > 0 && WIFEXITED(status)) {
        printf("Parent confirmed Child 2 (PID: %d) exited with status %d.\n", terminated_pid, WEXITSTATUS(status));
    }

    printf("Parent is exiting.\n");
    return 0;
}


/*
 * OUTPUT:
john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/25$ ./a.out
Parent Process (PID: 10174) is starting.
  Child 1 (PID: 10175) created.
  Child 2 (PID: 10176) created.

Parent waiting specifically for Child 2 (PID: 10176).
  Child 3 (PID: 10177) created.
  Child 1 (PID: 10175) is exiting.
  Child 2 (PID: 10176) is exiting.
Parent confirmed Child 2 (PID: 10176) exited with status 20.
Parent is exiting.
john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/25$   Child 3 (PID: 10177) is exiting.

*/
