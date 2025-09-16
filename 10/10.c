/*
===============================================================================
Name: 10.c
Author: John Jose T
Description:Write a program to open a file with read write mode, write 10 bytes, move the file pointer by 10
bytes (use lseek) and write again 10 bytes.
a. check the return value of lseek
b. open the file with od and check the empty spaces in between the data.
Date: 2th September, 2025
===============================================================================
*/


#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>

int main(){
	int fd = open("file.txt", O_CREAT | O_RDWR | O_TRUNC, 0644);

	if(fd == -1){
		printf("Error in opening file.");
		exit(1);
	}

	char buf[] = "0123456789";
	write(fd, buf, 10);
	
	int r = lseek(fd, 10, SEEK_CUR);
	printf("Value of lseek: %d\n", r);

	char buf2[] = "abcdefghij";
	write(fd, buf2, 10);
	close(fd);
}

/*
 * OUTPUT:
 * john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/10$ gcc 10.c
john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/10$ ./a.out
Value of lseek: 20
john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/10$ od -c file.txt
0000000   0   1   2   3   4   5   6   7   8   9  \0  \0  \0  \0  \0  \0
0000020  \0  \0  \0  \0   a   b   c   d   e   f   g   h   i   j
*/

