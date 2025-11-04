#include <stdio.h>

struct pkt {
    char ch1;
    char ch2[2];
    char ch3;
};

int main() {
    unsigned int num;
    struct pkt p;
    unsigned int result = 0;

    printf("Enter a number: ");
    scanf("%u", &num);

    p.ch1 = (num & 0x000000FF);
    p.ch2[0] = (num & 0x0000FF00) >> 8;
    p.ch2[1] = (num & 0x00FF0000) >> 16;
    p.ch3 = (num & 0xFF000000) >> 24;

    printf("\nBytes stored in structure:\n");
    printf("ch1: %u\n", (unsigned char)p.ch1);
    printf("ch2[0]: %u\n", (unsigned char)p.ch2[0]);
    printf("ch2[1]: %u\n", (unsigned char)p.ch2[1]);
    printf("ch3: %u\n", (unsigned char)p.ch3);

    result = ((unsigned char)p.ch3 << 24) |
             ((unsigned char)p.ch2[1] << 16) |
             ((unsigned char)p.ch2[0] << 8) |
             (unsigned char)p.ch1;

    printf("\nReconstructed number: %u\n", result);

    return 0;
}
