#include "code_020da6f8.h"

s32 ReadMacTail(u8 *a0) {
    u32 v1;
    union {
        s32 v3;
        u8 v4[4];
    } v2;

    v2.v3 = 0;
    for (v1 = 0; v1 < 4; v1++) {
        v2.v4[v1] = a0[v1 + 2];
    }
    return v2.v3;
}

s16 ReadMacHead(u8 *a0) {
    u32 v1;
    union {
        s16 v3;
        u8 v4[2];
    } v2;

    v2.v3 = 0;
    for (v1 = 0; v1 < 2; v1++) {
        v2.v4[v1] = a0[v1];
    }
    return v2.v3;
}
