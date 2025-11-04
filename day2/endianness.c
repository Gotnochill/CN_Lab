#include <stdio.h>

int main() {
    unsigned int num, swapped = 0;
    unsigned char *ptr;

    unsigned int test = 1;
    char *check = (char*)&test;

    if (*check)
        printf("System is Little Endian\n");
    else
        printf("System is Big Endian\n");

    printf("Enter a number: ");
    scanf("%u", &num);

    ptr = (unsigned char*)&num;

    printf("\nBytes of the number in memory:\n");
    for (int i = 0; i < sizeof(num); i++)
        printf("Byte %d: %u\n", i, ptr[i]);

    swapped = ((num >> 24) & 0x000000FF) |
              ((num >> 8)  & 0x0000FF00) |
              ((num << 8)  & 0x00FF0000) |
              ((num << 24) & 0xFF000000);

    printf("\nNumber after converting endianness: %u\n", swapped);

    return 0;
}
