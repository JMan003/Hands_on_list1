/*
===============================================================================
Name: 27.c
Author: John Jose T
Description: Write a program to execute ls -Rl by the following system calls
a. execl
b. execlp
c. execled. execv
e. execvp
Date: 7th September, 2025
===============================================================================
*/


#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

extern char **environ;

int main(int argc, char *argv[]){
	if(argc != 2){
		fprintf(stderr, "Usage : %s <option_number>/n", argv[0]);
		fprintf(stderr, "1: execl\n2: execlp\n3: execle\n4: execv\n5: execvp\n");
		exit(EXIT_FAILURE);
	}

	int option = atoi(argv[1]);

	pid_t pid = fork();
	if(pid < 0){
		perror("fork");
		exit(EXIT_FAILURE);
	}

	if(pid == 0){
		switch(option){
			case 1:
				printf("Child executing: execl");
				execl("/bin/ls", "ls", "-Rl", NULL);
				break;
			case 2:
				printf("Child executing execlp");
				execlp("ls", "ls", "-Rl", NULL);
				break;
			case 3:
				printf("Child executing execle");
				execle("/bin/ls", "ls", "-Rl", NULL, environ);
				break;
			case 4:
				printf("Child executing execv");
				char *args_v[] = {"ls", "-Rl", NULL};
				execv("/bin/ls", args_v);
				break;
			case 5:
				printf("Child executing execvp");
				char *args_vp[]  = {"ls", "-Rl", NULL};
				execvp("ls", args_vp);
				break;
			default:
				fprintf(stderr, "Invalid option: %d\n", option);
				exit(EXIT_FAILURE);
			}
		perror("exec failed");
		exit(EXIT_FAILURE);
	}
	else{
		printf("Parent (PID: %d) waiting for child (PID: %d)..\n", getpid(), pid);
		wait(NULL);
		printf("Parent: Child process has finished\n");
	}

	return 0;
}

/*
 * OUTPUT:
 *
 john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/27$ gcc 27.c -o 27
john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/27$ ./27 1
Parent (PID: 11881) waiting for child (PID: 11882)..
.:
total 24
-rwxrwxr-x 1 john-jose john-jose 16696 Sep  6 18:54 27
-rw-rw-r-- 1 john-jose john-jose  1340 Sep  6 18:54 27.c
Parent: Child process has finished
john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/27$ ./27 2
Parent (PID: 11884) waiting for child (PID: 11885)..
.:
total 24
-rwxrwxr-x 1 john-jose john-jose 16696 Sep  6 18:54 27
-rw-rw-r-- 1 john-jose john-jose  1340 Sep  6 18:54 27.c
Parent: Child process has finished
john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/27$ ./27 3
Parent (PID: 11896) waiting for child (PID: 11897)..
.:
total 24
-rwxrwxr-x 1 john-jose john-jose 16696 Sep  6 18:54 27
-rw-rw-r-- 1 john-jose john-jose  1340 Sep  6 18:54 27.c
Parent: Child process has finished
john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/27$ ./27 4
Parent (PID: 11898) waiting for child (PID: 11899)..
.:
total 24
-rwxrwxr-x 1 john-jose john-jose 16696 Sep  6 18:54 27
-rw-rw-r-- 1 john-jose john-jose  1340 Sep  6 18:54 27.c
Parent: Child process has finished
john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/27$ ./27 5
Parent (PID: 11905) waiting for child (PID: 11906)..
.:
total 24
-rwxrwxr-x 1 john-jose john-jose 16696 Sep  6 18:54 27
-rw-rw-r-- 1 john-jose john-jose  1340 Sep  6 18:54 27.c
Parent: Child process has finished
john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/27$ ./27 6
Parent (PID: 11907) waiting for child (PID: 11908)..
Invalid option: 6
Parent: Child process has finished
*/
