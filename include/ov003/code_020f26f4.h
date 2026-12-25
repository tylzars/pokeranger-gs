#pragma once

#include "ov003/code_020edb9c.h"
#include "types.h"

union Unkov003_020f26f4 {
    struct {
        /* 0 */ s16 mUnk_00;
        /* 2 */ s16 mUnk_02;
        /* 4 */ s16 mUnk_04;
        /* 6 */ s16 mUnk_06;
    } mUnk_00;
    /* 0 */ u16 mUnk_00_2[4];
    /* 0 */ u8 mUnk_00_3[8];
};

struct Unkov003_020f26f4B {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
};

struct Unkov003_020f26f4C {
    /* 00 */ u8 pad_00[0x2e];
    /* 2e */ u16 mUnk_2e;
};

class UnkStruct_ov003_0211aa30 {
public:
    BOOL func_ov003_020d4088();
    BOOL func_ov003_020d40cc();
};

extern UnkStruct_ov003_0211aa30 *data_ov003_0211e224;
