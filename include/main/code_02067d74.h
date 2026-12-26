#pragma once

#include "types.h"

class Rc4State {
public:
    void func_02067d74(const u8 *a1, u32 a2);
    void func_02067e9c(u8 *a, u32 b, u8 *c);

    /* 000 */ s32 mFirstIndex;
    /* 004 */ s32 mSecondIndex;
    /* 008 */ s32 mTable[0x100];
};

struct Rc4ByteState {
    /* 0 */ u8 mFirstIndex;
    /* 1 */ u8 mSecondIndex;
    /* 2 */ u8 pad_02[0x2];
    /* 004 */ u8 mTable[0x100];
};

extern "C" {
void func_02068078(void *a0, u8 *a1, u32 a2, u8 *a3);
}

void func_02067e0c(struct Rc4ByteState *a0, u8 *a1, u32 a2);
