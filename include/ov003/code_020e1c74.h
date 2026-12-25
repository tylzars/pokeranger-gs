#pragma once

#include "types.h"

struct Unkov003_020e13e4;
struct Unkov003_020e25d4;
struct Unkov003_020de9c0_2;
struct Unkov003_020dd790;
class UnkStruct_ov003_0211aa30;
struct Unkov003_020e1c74;
struct Unkov003_020dd790;
struct Unkov003_020e23b8Y;
struct Unkov003_020e23b8Z;
struct Unkov003_020e26e8Z;
struct Unkov003_020e27c0Y;
struct Unkov003_020e27c0Z;
struct Unkov003_020e8a54Z;
struct Unkov003_020e90e8;

struct Unkov003_020e1c74 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
    /* a */ u8 pad_0a[0x2];
};

struct Unkov003_020e1c74B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unkov003_020e23b8Y {
    /* 0000 */ s32 pad_00[86];
    /* 0158 */ u8 mUnk_158;
    /* 0159 */ u8 pad_159[0x4];
    /* 015d */ u8 mUnk_15d;
    /* 015e */ u8 pad_15e[0x4362];
    /* 44c0 */ struct Unkov003_020e23b8Z *mUnk_44c0;
    /* 44c4 */ s32 pad_44c4[1];
    /* 44c8 */ UnkStruct_ov003_0211aa30 *mUnk_44c8;
};

struct Unkov003_020e23b8Z {
    /* 00 */ s32 pad_00[8];
    /* 20 */ struct Unkov003_020e884c *mUnk_20;
};

struct Unkov003_020e26e8Z {
    /* 0000 */ u8 pad_00[0x92];
    /* 0092 */ u16 mUnk_92;
    /* 0094 */ u8 pad_94[0x52];
    /* 00e6 */ u8 mUnk_e6;
    /* 00e7 */ u8 pad_e7[0xdd];
    /* 01c4 */ u16 mUnk_1c4;
    /* 01c6 */ u8 pad_1c6[0x31e2];
    /* 33a8 */ struct Unk0205b1f8 *mUnk_33a8;
    /* 33ac */ u8 pad_33ac[0x111c];
    /* 44c8 */ UnkStruct_ov003_0211aa30 *mUnk_44c8;
};

struct Unkov003_020e27c0Y {
    /* 0 */ s32 pad_00[1];
    /* 4 */ u16 mUnk_04;
};

struct Unkov003_020e27c0Z {
    /* 0 */ u8 pad_00[0xe];
    /* e */ u16 mUnk_0e;
};

struct Unkov003_020e8a54Z {
    /* 00 */ u8 pad_00[0xd];
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 pad_0e[0x3];
    /* 11 */ u8 mUnk_11;
};

struct Unkov003_020e90e8 {
    /* 00 */ u8 pad_00[0xd];
    /* 0d */ u8 mUnk_0d[4];
    /* 11 */ u8 mUnk_11[1];
};

s32 func_ov003_020e20b8(void);
void func_ov003_020e20c0(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, u8 a5);
void func_ov003_020e23b8(struct Unkov003_020e23b8Y *a0);
s32 func_ov003_020e23f4(struct Unkov003_020de9c0_2 *a0, s32 a1);
s32 func_ov003_020e25d4(struct Unkov003_020e25d4 *a0);
s32 func_ov003_020e26e8(struct Unkov003_020e26e8Z *a0, s32 a1);
void func_ov003_020e2784(struct Unkov003_020e13e4 *a0);
s32 func_ov003_020e27c0(struct Unkov003_020e27c0Z *a0, u16 *a1);
s32 func_ov003_020e27f8(s32 a0, s32 a1);
