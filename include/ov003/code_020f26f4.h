#pragma once

#include "ov003/code_020edb9c.h"
#include "types.h"
#include "ov003/code_020d00c0_ov003.h"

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

struct Unk020108b8;

struct Unkov003_020f26f4B {
    /* 00 */ struct Unk020108b8 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x41];
    /* 49 */ s8 mUnk_49;
    /* 4a */ u8 pad_4a[0x2];
};

struct Unkov003_020f26f4C {
    /* 00 */ u8 pad_00[0x2e];
    /* 2e */ u16 mUnk_2e;
    /* 30 */ u8 pad_30[0xe];
    /* 3e */ u8 mUnk_3e;
};

extern UnkStruct_ov003_0211aa30 *data_ov003_0211e224;

s32 func_ov003_020f3c0c(struct Unk02012f04B *a0);
