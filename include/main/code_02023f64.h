#pragma once

#include "main/code_02000b98.h"
#include "types.h"
#include "main/code_02000b98.h"

struct Unk02023f64 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk020c20bc {
    /* 0 */ u32 mUnk_00;
    /* 4 */ u32 mUnk_04;
    /* 8 */ u32 mUnk_08;
};

struct Unk02026a20;

struct Unk020270cc {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct Unk02026a20 *mUnk_10;
    /* 14 */ struct Unk02026a20 *mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk02026a20 *mUnk_2c[4];
    /* 3c */ struct Unk02026a20 *mUnk_3c[4];
    /* 4c */ u16 mUnk_4c;
    /* 4e */ u16 mUnk_4e;
    /* 50 */ s32 mUnk_50[4];
    /* 60 */ s32 mUnk_60[4];
    /* 70 */ u16 mUnk_70;
    /* 72 */ u16 mUnk_72;
    /* 74 */ s32 mUnk_74 __attribute__((aligned(4)));
    /* 78 */ s32 mUnk_78;
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s16 mUnk_80;
    /* 82 */ u16 mUnk_82;
    /* 84 */ s32 mUnk_84;
    /* 88 */ u16 mUnk_88;
};

struct Unk0202b244 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[8];
};

extern struct Unk020c20bc data_020c20bc;

static inline u16 data_020c20bc_inline(u16 a0) {
    u32 v1;

    v1 = data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08;
    data_020c20bc.mUnk_00 = v1;
    v1 >>= 0x10;
    if (a0 != 0) {
        v1 = (u32) (v1 * a0) >> 0x10;
    }
    return v1;
}
