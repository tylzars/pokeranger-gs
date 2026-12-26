#pragma once

#include "types.h"

struct Unk0206ce60Y;
struct Unk0206ce60Z;

#ifdef __cplusplus
extern "C" {
#endif

struct Unk0206ce60Y {
    /* 00 */ s32 pad_00[1];
    /* 04 */ struct Unk0206ce60Z *mUnk_04;
    /* 08 */ s32 pad_08[5];
    /* 1c */ u8 mUnk_1c[0x10];
    /* 2c */ u8 mUnk_2c;
    /* 2d */ u8 mUnk_2d;
    /* 2e */ u8 pad_2e[0x1];
    /* 2f */ u8 mUnk_2f;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 pad_34[2];
    /* 3c */ u8 mUnk_3c;
    /* 3d */ u8 pad_3d[0x1];
    /* 3e */ s16 mUnk_3e;
    /* 40 */ u8 mUnk_40;
    /* 41 */ u8 mUnk_41;
};

struct Unk0206ce60Z {
    /* 00 */ s32 pad_00[8];
    /* 20 */ u8 mUnk_20;
};

void NNSi_SndPlayerMain(void);

#ifdef __cplusplus
}
#endif
