#pragma once

#include "types.h"
#include "main/code_02009e6c.h"
#include "main/code_0205c3a4.h"

struct Unkov032_020d09f4 {
    /* 0000 */ u8 pad_00[0x10];
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ u16 mUnk_18;
    /* 001a */ u8 mUnk_1a;
    /* 001b */ u8 mUnk_1b[0x7];
    /* 0022 */ u8 mUnk_22;
    /* 0023 */ u8 mUnk_23;
    /* 0024 */ struct Unk0205d9b8 mUnk_24[500];
    /* 040c */ u8 mUnk_40c[31][0x200];
    /* 420c */ u8 mUnk_420c[31];
    /* 422b */ u8 pad_422b[0x1];
    /* 422c */ s32 mUnk_422c;
    /* 4230 */ u8 mUnk_4230[0x3];
    /* 4233 */ u8 pad_4233[0x1];
    /* 4234 */ s32 mUnk_4234;
    /* 4238 */ struct Unk0200a910 mUnk_4238;
};

void func_ov032_020d09f4(struct Unkov032_020d09f4 *a0);
