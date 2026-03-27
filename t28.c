#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main(){
	for(int i = 0; i < 5; ++i){
		pid_t pid = fork();
		if (pid < 0){
			perror("fork error");
		}
		if (pid == 0){
			printf("%d child PID is %d\n", i, getpid());
			exit(0);
		}
	}
	for(int i = 0; i < 5; ++i){
		wait(NULL);
	}

	printf("vsyo\n");
}
