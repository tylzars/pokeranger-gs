#pragma once

#include "types.h"

class UnkStruct_02067d74 {
public:
    void func_02067d74(const u8 *a1, u32 a2);
    void func_02067e9c(u8 *a, u32 b, u8 *c);

    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08[0x100];
};

struct Unk02067e0cZ {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 pad_02[0x2];
    /* 004 */ u8 mUnk_04[0x100];
};

extern "C" {
void func_02068078(void *a0, u8 *a1, u32 a2, u8 *a3);
}

void func_02067e0c(struct Unk02067e0cZ *a0, u8 *a1, u32 a2);
