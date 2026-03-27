#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(){
	pid_t pid = fork();
	if(pid < 0){
		perror("fork error: ");
		exit(EXIT_FAILURE);
	}
	else if(pid == 0){
		printf("Childy avartec");
	}
	else if(pid > 0){
		wait(NULL);
		printf("parenty childic heto avartec");
	}
}
