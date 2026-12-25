#pragma once

#include "types.h"

struct Unk020d6408G;

struct Unk0203f478 {
    /* 00 */ u8 pad_00[0x5];
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 pad_06[0x14];
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u16 mUnk_1c;
};

class UnkStruct_020b7954 {
public:
    virtual void func_v0(s32 a1, s32 a2, Unk020d6408G *a3);
    Unk0203f478 *func_0203f478(s32 a1);

    void func_ov002_020d1cec_inline(s32 a1, Unk020d6408G *a2) {
        func_v0(a1, -1, a2);
    }
};

extern UnkStruct_020b7954 data_020b7954;
