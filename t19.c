#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(){
	char*arr[] = {"echo", "Hello from exec", NULL};
	execvp("echo", arr);
}
