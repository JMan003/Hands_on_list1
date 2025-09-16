/*
===============================================================================
Name: 14.c
Author: John Jose T
Description: Write a program to find the type of a file.
a. Input should be taken from command line.
b. program should be able to identify any type of a file.
Date: 7th September, 2025
===============================================================================
*/


#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/stat.h>
#include <sys/types.h>

int main(int argc, char *argv[]){
	if(argc != 2){
		printf("Usage: ./myprogram <filename>");
		exit(1);
	}

	struct stat file_info;
	int r = lstat(argv[1], &file_info);

	if(r == -1){
		perror("File does not exist");
		exit(1);
	}

	int mode = file_info.st_mode;
	if(S_ISREG(mode)){
		printf("Regular file");
	}
	else if(S_ISDIR(mode)){
		printf("Directory");
	}
	else if(S_ISLNK(mode)){
                printf("Symbolic link");
        }
	else if(S_ISFIFO(mode)){
                printf("FIFO(named pipe)");
        }
	else if(S_ISBLK(mode)){
                printf("Block device");
        }
	else if(S_ISSOCK(mode)){
                printf("Socket");
        }
}

/*
 * OUTPUT:
 john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/14$ touch file.txt
john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/14$ echo > "Its a simple text file"

 john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/14$ ./a.out file.txt
Regular file
*/
