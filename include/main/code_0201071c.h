#pragma once

#include "types.h"

#include "main/code_0200fbcc.h"

struct Unk02010980_2;
struct Unk02010938_2;
struct Unk020108b8_8;
struct Unk0201071c_4;
struct Unk02010938;
struct Unk0200fe6c;
struct Unk0200fe6cB;
struct Unk020108b8;
struct Unk02010980;
struct Unk020109d8Z;
struct Unk02010a20T;
struct Unk02010a20V;
struct Unk02010a20W;
struct Unk02010a20X;
struct Unk02010a20Y;
struct Unk02010a20Z;
struct Unk02056c88Y;
struct Unk02056c88Z;
class UnkStruct_020103f4;
class UnkStruct_0211d980;

struct Unk0200fe6c {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ u32 mUnk_14;
    /* 18 */ u8 pad_18[0x10];
    /* 28 */ struct Unk0200fe6cB *mUnk_28;
};

struct Unk0200fe6cB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u8 pad_08[0x4];
    /* c */ s32 mUnk_0c;
};

struct Unk020109d8Z {
    /* 00 */ s32 pad_00[7];
    /* 1c */ struct Unk0200fe6c *mUnk_1c;
};

struct Unk02010a20Z {
    /* 0 */ s32 pad_00[2];
};

struct Unk02010a20X {
    /* 0 */ s32 pad_00[2];
};

struct Unk02056c88Z {
    /* 0 */ s32 pad_00[7];
};

struct Unk02056c88Y {
    /* 0 */ s32 pad_00[3];
};

struct Unk02010a20T {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk02010a20Z mUnk_04;
    /* 0c */ struct Unk02010a20Y mUnk_0c;
    /* 14 */ struct Unk02010a20X mUnk_14;
    /* 1c */ struct Unk02010a20W mUnk_1c;
    /* 24 */ struct Unk02010a20V mUnk_24;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ u16 mUnk_74;
    /* 76 */ u8 pad_76[0x2];
    /* 78 */ s32 mUnk_78;
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s16 mUnk_80;
    /* 82 */ u8 pad_82[0x2];
    /* 84 */ s32 mUnk_84;
    /* 88 */ s32 mUnk_88;
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ u8 mUnk_98;
    /* 99 */ u8 mUnk_99;
    /* 9a */ u8 mUnk_9a;
    /* 9b */ u8 pad_9b[0x1];
    /* 9c */ u16 mUnk_9c;
    /* 9e */ u16 mUnk_9e;
    /* a0 */ u16 mUnk_a0;
    /* a2 */ u8 pad_a2[0x2];
    /* a4 */ s32 mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ s32 mUnk_ac;
    /* b0 */ s32 mUnk_b0;
    /* b4 */ s32 mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ struct Unk02056c88Z mUnk_bc;
    /* d8 */ u16 mUnk_d8;
    /* da */ u16 mUnk_da;
    /* dc */ s32 mUnk_dc;
    /* e0 */ s32 mUnk_e0;
    /* e4 */ u8 mUnk_e4;
    /* e5 */ u8 pad_e5[0x3];
    /* e8 */ struct Unk02056c88Y mUnk_e8;
    /* f4 */ u8 mUnk_f4;
    /* f5 */ u8 pad_f5[0x3];
    /* f8 */ u8 mUnk_f8;
    /* f9 */ u8 mUnk_f9;
};

void func_0201071c(struct Unk0201071c_4 *a0);
void func_020108b8(struct Unk020108b8_8 *a0, s32 a1, s32 a2);
void func_02010938(struct Unk02010938_2 *a0);
void func_02010968(void *a0, s32 a1);
void func_02010980(UnkStruct_020103f4 *a0, struct Unk02010980_2 *a1);
s32 func_020109d8(struct Unk020109d8Z *a0, s32 a1);
void func_02010b3c(UnkStruct_020103f4 *a0, struct Unk02010a20T *a1);
void func_02010a04(UnkStruct_0211d980 *p, s32 a1, UnkStruct_020103f4 *a2);
