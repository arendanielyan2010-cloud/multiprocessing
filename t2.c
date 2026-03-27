#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(){
	printf("PPID: %d \n PID: %d\n", getppid(), getpid());
	sleep(30);
	printf("Done"); 
}
