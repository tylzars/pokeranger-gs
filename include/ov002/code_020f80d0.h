#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "ov002/code_020ed988.h"

struct Unkov002_020f8580B;

struct Unkov002_020f8580B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ u32 mUnk_10;
    /* 14 */ u32 mUnk_14;
    /* 18 */ u32 mUnk_18;
};

struct Unk020f80d0 : public UnkS32x4 {
    Unk020f80d0();
};

class UnkStruct_020f8854 *func_ov002_020f8580(s32 a0, s32 a1);
