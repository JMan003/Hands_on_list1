/*
===============================================================================
Name: 19.c
Author: John Jose T
Description: Write a program to find out time taken to execute getpid system call. Use time stamp counter.
Date: 7th September, 2025
===============================================================================
*/


#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <stdlib.h>

static inline unsigned long long read_tsc(void){
	unsigned int lo, hi;
	__asm__ __volatile__ ("rdtsc" : "=a"(lo), "=d"(hi));
	return ((unsigned long long)hi << 32) | lo;
}

int main(){
	unsigned long long start_cycles;
	unsigned long long end_cycles;
	unsigned long long cycles_taken;

	start_cycles = read_tsc();
	getpid();
	end_cycles = read_tsc();

	cycles_taken = end_cycles - start_cycles;

	printf("The getpid() system call took approximately %llu CPU cycles.\n", cycles_taken);

	return 0;
}

/*
 * OUTPUT:
 The getpid() system call took approximately 22290 CPU cycles.
*/
