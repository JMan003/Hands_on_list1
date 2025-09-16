/*
===============================================================================
Name: 22.c
Author: John Jose T
Description: Write a program, open a file, call fork, and then write to the file by both the child as well as the
parent processes. Check output of the file.
Date: 7th September, 2025
===============================================================================
*/


#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <fcntl.h>
#include <string.h>

int main(){
	int fd;
	pid_t pid;

	char *child_msg = "This line was written by the child process.\n";
	char *parent_msg = "This line was written by the parent process.\n";

	fd = open("file.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);

	if(fd == -1){
		perror("open");
		exit(1);
	}

	pid = fork();

	if(pid == 0){
		for(int i = 0; i < 3; i++){
			write(fd, child_msg, strlen(child_msg));
			sleep(1);
		}
	}
	else{
		for(int i = 0; i < 3; i++){
			write(fd, parent_msg, strlen(parent_msg));
			sleep(1);
		}
	}

	close(fd);

	return 0;
}

/*
 * OUTPUT:
 john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/22$ ./a.out
john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/22$ cat file.txt
This line was written by the parent process.
This line was written by the child process.
This line was written by the child process.
This line was written by the parent process.
This line was written by the child process.
This line was written by the parent process.
*/
