#include <stdio.h>

int main() {
    char line[16];
    setbuf(stdout, NULL);
    printf("Input: ");
    gets(line);
    printf("Echo: %s\n", line);
    return 0;
}

