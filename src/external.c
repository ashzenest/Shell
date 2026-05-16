#include "../include/external.h"
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <stdio.h>

int external_executor(char *input){
    pid_t pid = fork();
    if(pid < 0){
        perror("fork failed");
    } else if( pid == 0){
        char *args[] = {input, NULL};
        execvp(input, args);
        perror("command not found");
        exit(1);
    } else {
        wait(NULL);
    }
    return 0;
}