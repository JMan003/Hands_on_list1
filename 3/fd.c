#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>

int main(){
	int fd;
	
	fd = creat("file.txt", 0644);

	printf("This is the file descriptor of file.txt: %d\n", fd);
}

/* Output:
 * john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/3$ vim fd.c
john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/3$ gcc fd.c
john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/3$ ./a.out
This is the file descriptor of file.txt: 3
*/
