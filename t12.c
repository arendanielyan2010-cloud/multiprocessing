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
		printf("ch: PID: %d\n", getpid());
		sleep(2);
		exit(1);
        }
        else{
		int status;
		pid_t verjinpid = waitpid(pid, &status, 0);
		if (verjinpid == pid){
			printf("Done, %d\n", verjinpid);
			if (WIFEXITED(status)){
				printf("p: exit code = %d\n", WEXITSTATUS(status));
			}
		}
		else{
			printf("chexav");
		}
        }
}
