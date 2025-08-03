#include <stdio.h>

union HexConvert {
    unsigned int num;
    unsigned char bytes[4];
};

int main() {
    union HexConvert conv;
    printf("Enter an unsigned integer: ");
    scanf("%u", &conv.num);

    printf("Hexadecimal: 0x%02X%02X%02X%02X\n",
           conv.bytes[3], conv.bytes[2], conv.bytes[1], conv.bytes[0]);

    return 0;
}

