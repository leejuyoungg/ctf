#include <stdio.h>      
#include <stdlib.h>     
#include <unistd.h>     
#include <sys/types.h>  
#include <stdint.h>    

void printer() {
    char buf1[24];      
    char buf2[24];      

    fgets(buf1, 23, stdin);

    snprintf(buf2, 23, "%s", buf1);

    fprintf(stdout, buf2);
}

int ls(const char *cmd) {
    return system(cmd);
}

int main(void) {
    setreuid(geteuid(),geteuid());

    char cmd[8] = { 0x2f, 0x62, 0x69, 0x6e, 0x2f, 0x6c, 0x73 };

    printer();

    ls(cmd);

    return 0;
}

