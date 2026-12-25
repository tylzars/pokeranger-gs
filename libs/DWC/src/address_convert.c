#include "address_convert.h"

u32 ConvAddress(const u8 *bytes) {
    u32 valueA;
    u32 word;
    u32 valueB;
    u32 valueC;
    u32 valueD;
    word = 0u;
    valueB = bytes[0];
    valueB = (valueB << 24);
    word = (word) | (valueB);
    valueB = bytes[1];
    valueB = (valueB << 16);
    word = (word) | (valueB);
    valueB = bytes[2];
    valueB = (valueB << 8);
    word = (word) | (valueB);
    valueA = bytes[3];
    word = (word) | (valueA);
    valueA = (word << 24);
    valueB = 0xff000000u;
    valueA = (valueA) & (valueB);
    valueD = (word << 8);
    valueB = 0xff0000u;
    valueD = (valueD) & (valueB);
    valueC = (word >> 24);
    valueB = 255u;
    valueC = (valueC) & (valueB);
    valueB = (word >> 8);
    word = 0xff00u;
    valueB = (valueB) & (word);
    valueC = (valueC) | (valueB);
    valueD = (valueD) | (valueC);
    valueA = (valueA) | (valueD);
    return valueA;
}
