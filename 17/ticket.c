#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>

int main(){
	int fd = open("ticket.txt", O_CREAT | O_TRUNC | O_WRONLY, 0644);

	if(fd == -1){
		perror("Error in opening file");
		exit(1);
	}

	write(fd, "1", 1);
	
	close(fd);
}
