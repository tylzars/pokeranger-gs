#pragma once

#include "types.h"
#include "main/code_02025fc4.h"
#include "main/code_0202bfd0.h"

struct Unk02030ad0_6;
struct Unk02032e1c;
struct Unk020292c4;
struct Unk020305c4B;
struct Unk02030ad0B;
struct Unk02032b74;
struct Unk02032b74B;
struct Unk02032f8cB;
struct Unk0209bdb8;
struct Unk0202cd98C;
class CEnvEffMassPrimBase;
class UnkStruct_0202cce0;
class UnkStruct_02032458;
class CEnvEffectPrimTri;

struct Unk020331c4;

struct Unk02032b74 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ struct Unk02030ad0B mUnk_08;
    /* 14 */ struct Unk020305c4B mUnk_14;
};

struct Unk02032b74B {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

struct Unk0202cd98C {
    /* 00 */ u8 pad_00[0x9];
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 pad_0d[0x1];
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 pad_0f[0x3];
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 pad_13[0x1];
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16;
};

struct Unk02032f8cB {
    /* 00 */ u8 pad_00[0xb];
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 pad_0d[0x5];
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 pad_13[0x1];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ u8 pad_18[0x8];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

extern struct Unk0209bdb8 data_0209c0d2;

s32 func_0203271c(UnkStruct_02032458 *a0);
void func_02032e1c(struct Unk02032e1c *a0, struct Unk02030ad0_6 *a1);
void func_02032ed8(UnkStruct_0202cce0 *a0, s32 a1, s32 a2, s32 a3, u8 a4);
void func_02032f8c(UnkStruct_0202cce0 *a0, s32 a1, struct Unk02032f8cB *a2, s32 a3);
void func_02032fe8(CEnvEffMassPrimBase *a0, s32 a1, struct Unk0202cd98C *a2);
s32 func_020331c4(struct Unk020331c4 *a0);
void func_020330b8(struct Unk020292c4 *a0, s32 a1, s32 a2);
void func_02033214(s32 a0);
