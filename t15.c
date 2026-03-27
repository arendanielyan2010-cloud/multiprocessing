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
		printf("CH: child PID: %d\n", getpid());
		exit(0);
        }
        else{
		sleep(15);
        }
}
