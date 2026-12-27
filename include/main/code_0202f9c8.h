#pragma once

#include "types.h"

struct Unk020305c4;
struct Unk020305c4B;
struct EnvEffectCorners;
struct Unk020305c4B;
struct Unk0209bdd8;

struct Unk020305c4 {
    void func_020305c4(struct Unk020305c4B *a1);
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x4];
};

struct Unk0209bdd8 {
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
};

extern const struct EnvEffectCorners data_0209c00c[1];

void func_02030620(const struct Unk0209bdd8 *a0, struct Unk020305c4B *a1);
