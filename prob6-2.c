#include <stdio.h>
#include <stdlib.h>

int whatisthis(char *dest, char *src, int len) {
    int i = 0;
    while (i < len) {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
    return i - 1;
}

int main() {
    return 0;
}
