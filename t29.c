#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>
#include <time.h>

int main(){
	srand(time(NULL));
	pid_t pids[5];
	for (int i = 0; i < 5; ++i){
        	pid_t pid = fork();
	        if (pid < 0){
	            perror("fork failed");
	            exit(1);
		}
		else if(pid == 0){
			int jam = rand() % 3 +1;
			sleep(jam);
			printf("%d childy kprcni %d vayrkyanic\n", i, jam);
			exit(0);
		}
        }	
}
