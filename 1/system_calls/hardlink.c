#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(){
	link("file.txt", "file_hardlink.txt");
}
