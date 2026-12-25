#pragma once

#include "types.h"

struct Unk0204f550_2;
struct Unk0204f71c_5;
struct Unk0204f2c4_41;
struct Unk0204f1f8_20;
struct Unk01ff8050B;
struct Unk0204f230;
struct Unk0204f2c4X;
struct Unk0204f3a8X;
struct Unk0204f508X;
struct Unk0204f71c;
class UnkStruct_0204f158;

struct Unk0204f230 {
    /* 00 */ struct Unk01ff8050B *mUnk_00;
    /* 04 */ u8 pad_04[0xf0];
    /* f4 */ s32 mUnk_f4;
    /* f8 */ s32 mUnk_f8;
};

struct Unk0204f2c4X {
    /* 000 */ s32 pad_00[236];
    /* 3b0 */ struct Unk0204f230 *mUnk_3b0;
    /* 3b4 */ s32 pad_3b4[1];
    /* 3b8 */ s32 mUnk_3b8;
    /* 3bc */ s32 mUnk_3bc;
    /* 3c0 */ s32 mUnk_3c0;
    /* 3c4 */ s32 mUnk_3c4;
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
};

void func_0204f230(UnkStruct_0204f158 *a0, s32 a1, struct Unk0204f230 *a2, s32 a3, s32 a4, s32 a5);
void func_0204f2c4(struct Unk0204f2c4X *a0, s32 a1, s32 a2, s32 a3);
void func_0204f340(struct Unk0204f1f8_20 *a0);
void func_0204f3a8(struct Unk0204f2c4_41 *a0, s32 a1);
void func_0204f508(struct Unk0204f2c4_41 *a0);
void func_0204f71c(struct Unk0204f71c_5 *a0);
void func_0204f75c(struct Unk0204f2c4_41 *a0, s32 a1);
void func_0204f7d4(struct Unk0204f550_2 *a0);
void func_0204f87c(struct Unk0204f2c4_41 *a0, s32 a1);
void func_0204f8f8(struct Unk0204f550_2 *a0);
void func_0204f95c(struct Unk0204f2c4_41 *a0, s32 a1);
void func_0204fa04(struct Unk0204f550_2 *a0);
void func_0204fac0(struct Unk0204f2c4_41 *a0, s32 a1);
void func_0204fb68(struct Unk0204f550_2 *a0);
void func_0204fca8(struct Unk0204f2c4_41 *a0, s32 a1);
void func_0204fd24(struct Unk0204f550_2 *a0);
void func_0204fda8(struct Unk0204f2c4_41 *a0, s32 a1);
void func_0204fe24(struct Unk0204f550_2 *a0);
