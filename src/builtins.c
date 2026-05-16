#include "../include/builtins.h"
#include <string.h>
#include <stdlib.h>

int builtins_executor(char *input){
    if(strcmp(input, "exit") == 0){
        exit(0);
    }
    return 0;
}