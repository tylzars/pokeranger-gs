#include "mac_address_halves.h"

s32 ReadMacTail(u8 *address) {
    u32 i;
    union {
        s32 value;
        u8 bytes[4];
    } tail;

    tail.value = 0;
    for (i = 0; i < 4; i++) {
        tail.bytes[i] = address[i + 2];
    }
    return tail.value;
}

s16 ReadMacHead(u8 *address) {
    u32 i;
    union {
        s16 value;
        u8 bytes[2];
    } head;

    head.value = 0;
    for (i = 0; i < 2; i++) {
        head.bytes[i] = address[i];
    }
    return head.value;
}
