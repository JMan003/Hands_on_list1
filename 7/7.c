/*
===============================================================================
Name: 7.c
Author: John Jose T
Description: Write a program to copy file1 into file2 ($cp file1 file2).
Date: 25th August, 202
===============================================================================
*/


#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>

#define BUFFER 1024

int main(int argc, char *argv[]){
	int fd1, fd2;
	ssize_t n;
	char buffer[BUFFER];

	if(argc != 3){
		printf("Error: %s <source> <destination>\n", argv[0]);
		exit(0);
	}

	fd1 = open(argv[1], O_RDONLY);
	if(fd1 == -1){
		perror("Error opening source file.");
		exit(1);
	}


	fd2 = open(argv[2], O_WRONLY | O_CREAT | O_TRUNC, 0644);
	if(fd2 == -1){
		perror("Error opening/creating destination.");
		close(fd1);
		exit(1);
	}

	while((n = read(fd1, buffer, BUFFER)) > 0){
		if(write(fd2, buffer, n) != n){
			printf("Error in writing to destination");
			close(fd1);
			close(fd2);
			exit(1);
		}
	}

	if(n == -1){
		printf("Error reading source file");
	}

	close(fd1);
	close(fd2);

	printf("Copied %s to %s successfully", argv[1], argv[2]);

	return 0;
}

/*
OUTPUT:
john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/7$ gcc 7.c -o mycp
john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/7$ ./mycp f1.txt f2.txt
Copied f1.txt to f2.txt successfully
*/

