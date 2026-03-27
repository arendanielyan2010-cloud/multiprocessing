#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main(){
	pid_t pid = fork();
        if(pid < 0){
                perror("fork error: ");
                exit(EXIT_FAILURE);
        }
        else if(pid == 0){
		printf("CH: PID = %d\n", getpid());
		sleep(10);
		exit(1);
        }
        else{
		int status;
		pid_t result;
		printf("P: current child PID: %d\n", getpid());
		while(1){
			result = waitpid(pid, &status, WNOHANG);
			if (result == 0){
				printf("P: chi avartel\n");
			}
			else if(result == pid){
				printf("verjacrela\n");
				if(WIFEXITED(status)){
					printf("P: exit code = %d\n", WEXITSTATUS(status));
				}
				break;
			}
			else{
				perror("waitpid error: ");
				break;
			}
			sleep(1);
		}
        }
}
