/*
===============================================================================
Name: 6.c
Author: John Jose T
Description: Write a program to take input from STDIN and display on STDOUT. Use only read/write system calls
Date: 25th August, 2025
===============================================================================
*/



#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

int main(){

	char buffer[100];
	int n;

	n = read(0, buffer, sizeof(buffer));
	if(n < 0){
		write(2, "Error reading input\n", 20);
		exit(1);
	}

	write(1, buffer, n);

	return 0;
}


/*
OUTPUT:
john-jose@john-jose-HP-Pavilion-Gaming-Laptop-15-ec1xxx:~/Software_systems/Hands1/6$ ./a.out
Hello World
Hello World
*/

