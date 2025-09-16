/*
===============================================================================
Name: 8.c
Author: John Jose T
Description: Write a program to open a file in read only mode, read line by line and display each line as it is read. Close the file when end of file is reached.
Date: 25th August, 2025
===============================================================================
*/


#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>

#define BUFFER 1

int main(){
	int fd;
	char ch;
	char line[1024];
	int index = 0;
	char dummy;

	fd = open("file.txt", O_RDONLY);

	if(fd == -1){
		printf("Error in opening file");
		exit(1);
	}

	while(read(fd, &ch, BUFFER) > 0){
		if(ch == '\n'){
			line[index] = '\0';
			printf("%s\n", line);
			index = 0;

			read(STDIN_FILENO, &dummy, 1);
		}
		else{
			line[index++] = ch;
		}
	}

	if(index > 0){
		line[index] = '\0';
		printf("%s", line);
	}

	close(fd);
	return 0;
}

/*
 OUTPUT;
john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/8$ ./a.out
This is a text file.

I am writing this in order to test

my program.

Ensure 

it reads

line by

line.
*/ 
