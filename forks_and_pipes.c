#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(void){
	int fd[2];

	if(pipe(fd) == -1){
		fprintf(stderr, "Error: pipe failed.\n");
		return 1;	
	}
}
