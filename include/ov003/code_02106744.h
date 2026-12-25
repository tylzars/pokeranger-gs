#pragma once

#include "types.h"
#include "ov003/code_02102428.h"

struct Unk0200e61cY;

struct Unkov003_02106744B {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 mUnk_18;
};

struct Unkov003_02106744 {
    /* 0000 */ u8 pad_00[0x2c4];
    /* 02c4 */ s32 mUnk_2c4;
    /* 02c8 */ s32 mUnk_2c8;
    /* 02cc */ u8 pad_2cc[0xb3c];
    /* 0e08 */ u8 mUnk_e08[0x40];
    /* 0e48 */ s32 mUnk_e48;
    /* 0e4c */ u8 pad_e4c[0x8];
    /* 0e54 */ struct Unkov003_02106744B *mUnk_e54;
    /* 0e58 */ u8 pad_e58[0x13d4];
    /* 222c */ u32 mUnk_222c;
    /* 2230 */ u8 pad_2230[0x20];
    /* 2250 */ s32 mUnk_2250;
    /* 2254 */ u8 pad_2254[0x15c];
    /* 23b0 */ void *mUnk_23b0;
};

struct Unk020b79e8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 pad_0e[0x3];
    /* 11 */ u8 mUnk_11[7];
    /* 18 */ u8 mUnk_18;
};

struct Unkov003_02106744C {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[0x3a];
    /* 48 */ u8 mUnk_48;
};

struct Unkov003_02106744D {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ struct Unkov003_02107494 mUnk_1c[6];
    /* 7c */ u8 pad_7c[0xc];
};

void func_ov003_02115bac(void *a0, s32 a1, s32 a2);
void func_ov003_02117258(void *a0);
void func_ov003_02117388(void *a0, s32 a1, s32 a2);
void func_ov003_02117438(void *a0);
