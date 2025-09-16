#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>
#include <string.h>

struct record {
	int id;
	char text[80];
};

int main(){
	struct record ID1;
	struct record ID2;
	struct record ID3;

	ID1.id = 1;
	strcpy(ID1.text, "Hi");
	ID2.id = 2;
	strcpy(ID2.text, "Hello");
	ID3.id = 3;
	strcpy(ID3.text, "World");

	int fd = open("record.dat", O_CREAT | O_RDWR, 0644);
	if(fd == -1){
		perror("Error opening file");
	}

	write(fd, &ID1, sizeof(ID1));
	write(fd, &ID2, sizeof(ID2));
	write(fd, &ID3, sizeof(ID3));

	printf("Records created successfully");

	close(fd);

	return 0;
}
