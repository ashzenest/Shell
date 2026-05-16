#include "../include/shell.h"
#include "../include/builtins.h"
#include "../include/external.h"
#include <stdio.h>
#include <string.h>

#define MAX_INPUT 1024

void shell_init(){
    //some code here
}

void shell_run(){
    while (1)
    {
        char input[MAX_INPUT] = "";

        printf(">shell");
        fflush(stdout);

        if(fgets(input, sizeof(input), stdin) == NULL){
            break;
        }

        input[strcspn(input, "\n")] = '\0';

        if(builtins_executor(input)){
            continue;
        }
        
        external_executor(input);
    }
    
}