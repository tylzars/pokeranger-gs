#pragma once

#include "types.h"

struct Unk02065970 {
    /* 0 */ void *mUnk_00;
    /* 4 */ s32 mUnk_04;
};

class UnkStruct_02065970 {
public:
    void func_02065970();
    void func_020667e0(void *a1, const char *a2);

    Unk02065970 *func_02065970_inline() {
        return --mUnk_04;
    }

    /* 00 */ s32 mUnk_00;
    /* 04 */ Unk02065970 *mUnk_04;
    /* 08 */ u8 pad_08[0x1c];
};
