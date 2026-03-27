#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(){
	pid_t pid = fork();
	if(pid == -1){
		perror("Fork error:");
	}

	else if(pid == 0){
		printf("Ես child եմ, PID: %d\n", getpid());
	} 
	else if (pid > 0){
		printf("Ես parent եմ, PID: %d\n", getppid());
	}
}
