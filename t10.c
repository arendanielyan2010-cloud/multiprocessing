#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>
#include <time.h>

int main(){
	time_t start, end;
	start = time(NULL);
	pid_t pid = fork();

	if(pid < 0){
		perror("fork error: ");
		exit(EXIT_FAILURE);
	}
	else if(pid == 0){
		sleep(3);
	}
	else{
		wait(NULL);
		end = time(NULL);
		printf("Childy avartec %ld vayrkyan heto\n", end - start);
	}
}
