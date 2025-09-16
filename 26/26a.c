/*
===============================================================================
Name: 26a.c
Author: John Jose T
Description: Write a program to execute an executable program.
a. use some executable program
b. pass some input to an executable program. (for example execute an executable of $./a.out name)
Date: 7th September, 2025
===============================================================================
*/


#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main(){
	printf("---Parent Process starting (PID: %d) ---\n", getpid());

	pid_t pid = fork();

	if(pid < 0){
		perror("fork");
		return 1;
	}

	if(pid == 0){
		printf("Child Process (PID : %d) is starting...\n", getpid());

		execlp("ls", "ls", "-l", NULL);

		perror("execlp");
		return 1;
	}
	else{
		wait(NULL);
		printf("---Parent process: Child has finished.---\n");
	}

	return 0;
}


/*
 * OUTPUT:
 john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/26$ ./a.out
---Parent Process starting (PID: 10289) ---
Child Process (PID : 10290) is starting...
total 20
-rw-rw-r-- 1 john-jose john-jose   476 Sep  6 17:19 26.c
-rwxrwxr-x 1 john-jose john-jose 16208 Sep  6 17:19 a.out
---Parent process: Child has finished.---
*/
