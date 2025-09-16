#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>
#include <string.h>
#include <errno.h>

int main(){
	int fd;

	fd = open("file1.txt", O_RDWR);

	if(fd == -1){
		printf("Error opening file.");
	}
	else{
		printf("File opened successfully with file descriptor %d\n", fd);
	}

	close(fd);

	fd = open("file1.txt", O_CREAT | O_EXCL | O_RDWR, 0644);

	if(fd == -1){
		printf("Error opening file: %s\n", strerror(errno));
		return 1;
	}
	
	else{
	printf("File opened in read-write mode with file descriptor: %d\n", fd);
	}
	close(fd);
}

/*
 * Output:
 * john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/4$ ./a.out
*File opened successfully with file descriptor 3
*Error opening file: File exists
*/
