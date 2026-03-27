#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main(){
	pid_t pid1 = fork();
        if (pid1 == 0){
		execlp("pwd", "pwd", NULL);
		perror("execlp failed");
		exit(1);
	}

	pid_t pid2 = fork();
        if (pid2 == 0){
		execlp("ls", "ls", NULL);
		perror("execlp failed");
		exit(1);
	}

	pid_t pid3 = fork();
        if (pid3 == 0){
		execlp("whoami", "whoami", NULL);
		perror("execlp failed");
		exit(1);
	}

	int status;
	pid_t pid;
	for(int i = 0; i < 3; ++i){
		pid = waitpid(-1, &status, 0);
		
		if (pid > 0){
			if(WIFEXITED(status)){
				printf("P: %d child exit code is %d\n", i, WEXITSTATUS(status));
			}
		}
	}
}
