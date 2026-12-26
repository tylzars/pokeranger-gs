#pragma once

#include "types.h"

struct Unk02029a60;
struct Unk02030ad0;
struct Unk020292c4B;
struct Unk020305c4;
struct Unk020031ac;

// The block of CEnvEffectStormEdge.
struct Unk02024ca4G {
    /* 00 */ struct Unk020292c4B *mUnk_00;
    /* 04 */ struct Unk020031ac *mUnk_04;
    /* 08 */ struct Unk02029a60 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x50];
};

// The block of CEnvEffectAvalanche.
struct Unk02024ca4H {
    /* 00 */ struct Unk020292c4B *mUnk_00;
    /* 04 */ struct Unk020031ac *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x1c];
    /* 2c */ struct Unk02030ad0 *mUnk_2c[4];
    /* 3c */ struct Unk020305c4 *mUnk_3c[4];
    /* 4c */ u8 pad_4c[0x4];
    /* 50 */ struct Unk020292c4B *mUnk_50[4];
    /* 60 */ struct Unk020031ac *mUnk_60[4];
    /* 70 */ u8 pad_70[0x4];
    /* 74 */ s32 mUnk_74 __attribute__((aligned(4)));
};

// The block of CEnvEffectStorm.
struct Unk0202ac50B {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ struct Unk020292c4B *mUnk_2c;
    /* 30 */ struct Unk020031ac *mUnk_30;
    /* 34 */ struct Unk020292c4B *mUnk_34;
    /* 38 */ struct Unk020031ac *mUnk_38;
};

// The block of CEnvEffectStormSmoke.
struct Unk0202d9c8B {
    /* 00 */ struct Unk020292c4B *mUnk_00;
    /* 04 */ struct Unk020031ac *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x4];
};
