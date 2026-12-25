#pragma once

#include "types.h"
#include "code_02068e10.h"

struct Unk020702e4;
struct Unk020702e4B;
struct Unk020702e4C;

struct Unk020702e4C {
    /* 0 */ s16 mUnk_00;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 pad_03[0x1];
};

union Unk020702e4D {
    /* 0 */ u16 mUnk_00[2];
};

typedef enum Unk020702e4E {
    UNK_0205F2FC_E_0,
    UNK_0205F2FC_E_1,
} Unk020702e4E;

struct Unk020702e4B {
    /* 000 */ u8 pad_000[0xc0];
    /* 0c0 */ u8 mUnk_0c0;
    /* 0c1 */ u8 mUnk_0c1;
    /* 0c2 */ u8 mUnk_0c2;
    /* 0c3 */ u8 pad_0c3[0x5];
    /* 0c8 */ u32 mUnk_0c8;
    /* 0cc */ u8 pad_0cc[0x4];
    /* 0d0 */ u32 mUnk_0d0;
    /* 0d4 */ u32 mUnk_0d4;
    /* 0d8 */ u32 mUnk_0d8;
    /* 0dc */ u32 mUnk_0dc;
    /* 0e0 */ u32 mUnk_0e0;
    /* 0e4 */ u32 mUnk_0e4;
    /* 0e8 */ u8 pad_0e8[0x10];
    /* 0f8 */ struct Unk020702e4C mUnk_0f8[6];
    /* 110 */ s32 mUnk_110_0 : 4;
    /* 110 */ s32 mUnk_110_4 : 1;
    /* 110 */ s32 mUnk_110_5 : 1;
    /* 110 */ s32 mUnk_110_6 : 1;
    /* 110 */ s32 mUnk_110_7 : 25;
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 mUnk_118;
    /* 11c */ u8 pad_11c[0x18];
    /* 134 */ void (*mUnk_134)(...);
    /* 138 */ s32 mUnk_138;
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x20];
    /* 160 */ u32 mUnk_160;
    /* 164 */ u8 pad_164[0x8];
    /* 16c */ u32 (*mUnk_16c)(...);
};

struct Unk020702e4 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ struct Unk020702e4B *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 *mUnk_14[6];
    /* 2c */ u32 mUnk_2c;
};

extern const s8 data_0209ca80[];
extern const s16 data_0209ca90[];
extern OSMutex data_020c5648;

void func_020702e4(struct Unk020702e4 *a0);
