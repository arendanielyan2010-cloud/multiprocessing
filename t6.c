#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(){
	int x = 10;
	pid_t pid = fork();

	if(pid < 0){
		perror("Fork Error");
	}
	if (pid == 0){
		x = 99;
		printf("Child PID: %d", getpid());
	}
	if(pid > 0){
		sleep(1);
		printf("%d\n", x);
	}
}
