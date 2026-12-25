#pragma once

#include "types.h"
#include "main/code_02012314.h"

struct Unk02003a90_2;
struct Unkov003_020e1a78;
struct Unkov003_020e13e4_2;
struct Unkov003_020dd790;

struct Unkov003_020e13e4Z {
    BOOL func_ov003_020e16d0_inline() {
        return mUnk_1ea != 0;
    }

    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x1c8];
    /* 1d4 */ struct Vec3 mUnk_1d4;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ u8 pad_1e4[0x4];
    /* 1e8 */ u16 mUnk_1e8;
    /* 1ea */ u16 mUnk_1ea;
};

struct Unkov003_020e16d0V {
    /* 00 */ struct Unk02012f04 mUnk_00;
    /* 08 */ struct Vec3 mUnk_08;
};

struct Unkov003_020e16d0W {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 mUnk_05;
    /* 6 */ u8 mUnk_06;
    /* 7 */ u8 pad_07[0x5];
};

struct Unkov003_020e16d0Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

void func_ov003_020e12f8(struct Unkov003_020dd790 *a0);
s32 func_ov003_020e13e4(struct Unkov003_020e13e4_2 *a0);
s32 func_ov003_020e16d0(struct Unkov003_020dd790 *a0);
s32 func_ov003_020e1a78(struct Unkov003_020e1a78 *a0, struct Unk02003a90_2 *a1);
s32 func_ov003_020e1b34(struct Unkov003_020e1a78 *a0);
