#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(){
	execl("/bin/che", "che", (char*)NULL);
	perror("command doesnt exsist");
}
