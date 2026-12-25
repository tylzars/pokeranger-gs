#pragma once

#include "types.h"

struct Unk02010668;

class UnkStruct_020b6d20 {
public:
    void func_0203eac0();
    void func_0203ead4(struct Unk02010668 *a1);
    s32 func_0203eb9c(s32 a1, s32 a2);
    void func_0203f0f0(s32 a1, s32 a2);

    /* 000 */ u8 pad_00[0xc08];
    /* c08 */ s32 mUnk_c08;
    /* c0c */ s32 mUnk_c0c;
    /* c10 */ u8 pad_c10[0x10];
    /* c20 */ struct Unk02010668 *mUnk_c20;
    /* c24 */ s32 mUnk_c24;
};

extern UnkStruct_020b6d20 data_020b6d20;
