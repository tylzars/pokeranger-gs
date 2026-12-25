#pragma once

#include "types.h"

struct Unk020b6468_3;
struct Unk020232c8;
struct Unk020289b8B;
struct Unk020288f8;
struct Unk020287a0;
struct Unk02026704Y;
struct Unk02026a20;
struct Unk02028700;
class UnkStruct_020287f4;
struct Unk020287f4Z;
struct Unk02028880Y;
struct Unk02029a60;
struct Unk02096e1c;
struct Unkov003_0210a16c;

struct Unk02028700 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x14];
    /* 1c */ struct Unk02026a20 *mUnk_1c[4];
    /* 2c */ struct Unk02026a20 *mUnk_2c[4];
    /* 3c */ u8 pad_3c[0x4];
    /* 40 */ s32 mUnk_40[4];
    /* 50 */ s32 mUnk_50[4];
    /* 60 */ u16 mUnk_60;
    /* 62 */ u8 pad_62[0x2];
    /* 64 */ s32 mUnk_64;
    /* 68 */ u8 mUnk_68;
    /* 69 */ u8 mUnk_69;
    /* 6a */ u8 mUnk_6a;
    /* 6b */ u8 mUnk_6b;
    /* 6c */ u16 mUnk_6c;
    /* 6e */ u16 mUnk_6e;
    /* 70 */ u16 mUnk_70;
    /* 72 */ u8 pad_72[0x2];
    /* 74 */ s32 mUnk_74;
    /* 78 */ u16 mUnk_78;
    /* 7a */ u16 mUnk_7a;
    /* 7c */ u8 pad_7c[0x8];
    /* 84 */ u16 mUnk_84;
    /* 86 */ u16 mUnk_86;
    /* 88 */ u16 mUnk_88;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 mUnk_8b;
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ u8 pad_94[0xc];
    /* a0 */ s16 mUnk_a0;
    /* a2 */ s16 mUnk_a2;
    /* a4 */ s16 mUnk_a4;
    /* a6 */ s16 mUnk_a6;
    /* a8 */ u8 pad_a8[0x10];
    /* b8 */ struct Unk02029a60 *mUnk_b8;
    /* bc */ s32 mUnk_bc;
};

struct Unk020287f4Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk02028880Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk02096e1c {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 pad_07[0x1];
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ s16 mUnk_0c;
    /* 0e */ s16 mUnk_0e;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ s16 mUnk_12;
    /* 14 */ s16 mUnk_14;
    /* 16 */ s16 mUnk_16;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
};

extern const struct Unk02096e1c data_02096e1c[20];

s32 func_0202815c(UnkStruct_020287f4 *a0, s32 a1, s32 a2, s32 a3);
struct Unk02096e1c *func_02028700(UnkStruct_020287f4 *a0, s32 a1, struct Unk02028700 *a2);
void func_0202878c(s32 a0);
void func_020287a0(struct Unk020287a0 *a0, s32 a1, s32 a2);
void func_020287f4(UnkStruct_020287f4 *a0, struct Unk020287f4Z a1, s32 a2, u8 *a3);
void func_02028820(UnkStruct_020287f4 *a0, s32 a1, s32 a2);
void func_02028880(s32 a0, s32 a1, struct Unk02028880Y a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8);
void func_020288e4(UnkStruct_020287f4 *a0, struct Unk02026704Y *a1, s32 a2);
void func_020288f8(struct Unk020288f8 *a0, s32 a1, s32 a2, u16 a3, u16 a4, s32 a5);
void func_02028980(struct Unk020232c8 *a0, struct Unk020289b8B *a1);
void func_020289b8(struct Unk020232c8 *a0, s32 a1);
s32 func_02028af4(UnkStruct_020287f4 *a0, s32 a1, s32 a2);
void func_02028b70(UnkStruct_020287f4 *a0, s32 a1, s32 a2, s32 a3, struct Unkov003_0210a16c *a4, s32 a5);
void func_02028cec(UnkStruct_020287f4 *a0, s32 a1, s32 a2, s32 a3, s32 a4);
void func_02028d10(struct Unk020b6468_3 *a0, struct Unk02026704Y *a1, s32 a2, s32 a3, s32 a4, s32 a5);
