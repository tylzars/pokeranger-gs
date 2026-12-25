#pragma once

#include "types.h"

typedef s32 (*Unk02094020Func)(...);

struct Unk020948d0;
struct Unk020948d0B;
struct Unk02094b08B;
struct Unk02094b08C;
struct Unk02095450;
struct Unk020954ac;
struct Unk020954acB;

struct Unk02094b08C {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0xc];
};

struct Unk02094b08B {
    /* 0 */ struct Unk02094b08C mUnk_00;
};

struct Unk020948d0 {
    /* 00 */ u8 *mUnk_00;
    /* 04 */ s32 *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk020948d0B *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ void *mUnk_14;
    /* 18 */ void *mUnk_18;
    /* 1c */ struct Unk02094b08B mUnk_1c;
    /* 2c */ u8 pad_2c[0xc];
    /* 38 */ void *mUnk_38;
    /* 3c */ u8 pad_3c[0xc];
    /* 48 */ void *mUnk_48;
    /* 4c */ u8 pad_4c[0x14];
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ u16 mUnk_68;
    /* 6a */ u8 mUnk_6a;
    /* 6b */ u8 mUnk_6b;
    /* 6c */ u8 mUnk_6c;
};

struct Unk020948d0B {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
};

struct Unk02095450 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ Unk02094020Func mUnk_08;
    /* 0c */ u8 pad_0c[0x8];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c[14];
    /* 54 */ s32 mUnk_54;
    /* 58 */ u8 pad_58[0x8];
    /* 60 */ s32 mUnk_60;
    /* 64 */ u8 pad_64[0x4];
    /* 68 */ u16 mUnk_68;
    /* 6a */ u8 mUnk_6a;
};

struct Unk020954ac {
    /* 0 */ s32 mUnk_00;
    /* 4 */ struct Unk020954acB *mUnk_04;
    /* 8 */ u8 *mUnk_08;
    /* c */ void *mUnk_0c;
    /* 10 */ void *mUnk_10;
};

struct Unk020954acB {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02[5];
};
