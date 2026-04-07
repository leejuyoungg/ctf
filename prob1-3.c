#include <stdio.h>

void get_flag() {
    char flag[19] = {
        0x66, 0x6c, 0x61, 0x67,   // 'f', 'l', 'a', 'g'
        0x7b, 0x68, 0x61, 0x70,   // '{', 'h', 'a', 'p'
        0x50, 0x79, 0x48, 0x40,   // 'P', 'y', 'H', '@'
        0x43, 0x4b, 0x49, 0x6e   // 'C', 'K', 'I', 'n'             
    };

    flag[16] = 0x47; // 'G'
    flag[17] = 0x7d; // '}'  
    flag[18] = 0x0;
    printf(flag);
}

int main() {
    get_flag();
    return 0;
}
