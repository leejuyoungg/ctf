#include <stdio.h>
#include <string.h>
#include <stdlib.h>
int printer(char* input) {
    char buf[516];                      
    int canary = 0xdeadbeef;
    strcpy(buf, input);      
    puts(buf);
    if (canary != 0x9876cdef) {
        ;
    }
    else {
        puts("Chance!");
        return 0;
    }
    exit(0);
}

int main() {
    return 0;
}



