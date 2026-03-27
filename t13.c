#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main(){
	pid_t pid1 = fork();
	if(pid1 < 0){
		perror("fork error: ");
		exit(EXIT_FAILURE);
        }
        else if(pid1 == 0){
		printf("child 1 PID: %d\n", getpid());
		sleep(3);
        }
        else{
		pid_t pid2 = fork();
		if (pid2 < 0){
			perror("fork error: ");
			exit(EXIT_FAILURE);
		}
		if (pid2 == 0){
			printf("child 2 PID: %d\n", getpid());
			sleep(3);
		}
		int status;
		pid_t mernoxpid = waitpid(pid2, &status, 0);
		
		if (mernoxpid == pid2){
			printf("Done\n");
			if (WIFEXITED(status)){
				printf("P: exit code = %d\n", WEXITSTATUS(status));
			}
		}
        }
}
