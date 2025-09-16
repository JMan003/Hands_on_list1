#include <stdlib.h>
#include <unistd.h>
#include <stdio.h>

int main(){
	symlink("file.txt", "file_softlink.txt");
}
