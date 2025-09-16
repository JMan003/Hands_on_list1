#include <stdio.h>

int main(int argc, char *argv[]){
	printf("\n+++ Executed process starting +++\n");
	printf("This program recieved %d arguments:\n", argc);

	for(int i = 0; i < argc; i++){
		printf(" argv[%d]: %s\n", i, argv[i]);
	}

	printf("+++ Executed program finished +++\n\n");
	return 0;
}

