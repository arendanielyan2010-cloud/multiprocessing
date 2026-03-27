#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>
#include <time.h>

int main(){
	for(int i = 0; i < 3; ++i){
		pid_t pid = fork();
		if(pid < 0){
			perror("fork error: ");
			exit(EXIT_FAILURE);
      		}
        	else if(pid == 0){
			sleep(1);
        	}
	       	else{	
			wait(NULL);
       		}
	}
}
