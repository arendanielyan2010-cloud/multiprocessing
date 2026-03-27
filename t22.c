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
		char*arr[] = {"ls", "/tmp", NULL};
		execvp("ls", arr);
		perror("execvp error"); 
        }
        else{
		wait(NULL);
		printf("Done\n");
        }
}
