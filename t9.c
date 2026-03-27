#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main(){
	pid_t pid = fork();
	if (pid < 0){
		perror("for error: ");
		exit(EXIT_FAILURE);
	}
	else if (pid == 0){
		exit(42);
	}
	else if(pid > 0){
		int status;
		wait(&status);			
		if(WIFEXITED(status)){
		int code = WEXITSTATUS(status);
		printf("Parenti exit code = %d\n", code);
		}
	}
}
