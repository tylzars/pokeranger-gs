#pragma once

#include "types.h"
#include "main/code_0200910c.h"
#include "main/code_02055f40.h"

struct Unkov002_020f7d84_3;
struct Unkov002_020fab50;
struct Unk020108b8_4;
struct Unkov002_020fa5acZ;
struct Unk01ff8050B;
class UnkStruct_020fb120;
struct Unkov002_020e914c;
struct Unkov002_020ea78cC;
struct Unkov002_020ec2b4;
struct Unkov002_020faaec;
struct Unkov002_020fb074;
struct Unkov002_020fe7dcC;
struct Unkov002_020fe7dcD;
struct Unkov002_021260e0;

struct Unkov002_020ea78cC {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ struct Unkov002_020ec2b4 mUnk_14;
    /* 12c */ struct Unkov002_021260e0 *mUnk_12c;
    /* 130 */ s32 mUnk_130;
};

struct Unkov002_020fe7dcD {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
};

struct Unkov002_020faaec {
    /* 000 */ u8 pad_00[0x88];
    /* 088 */ s32 mUnk_88;
    /* 08c */ s32 mUnk_8c;
    /* 090 */ s32 mUnk_90;
    /* 094 */ s32 mUnk_94;
    /* 098 */ s32 mUnk_98;
    /* 09c */ s32 mUnk_9c;
    /* 0a0 */ s32 mUnk_a0;
    /* 0a4 */ s32 mUnk_a4;
    /* 0a8 */ s32 mUnk_a8;
    /* 0ac */ s32 mUnk_ac;
    /* 0b0 */ struct Unkov002_020fe7dcD mUnk_b0;
    /* 0b2 */ u8 pad_b2[0x102];
    /* 1b4 */ s32 mUnk_1b4;
    /* 1b8 */ s32 mUnk_1b8;
    /* 1bc */ s32 mUnk_1bc;
    /* 1c0 */ s32 mUnk_1c0;
    /* 1c4 */ u16 mUnk_1c4;
    /* 1c6 */ u16 mUnk_1c6;
    /* 1c8 */ u16 mUnk_1c8;
    /* 1ca */ u8 pad_1ca[0x2];
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ u8 mUnk_1d4;
    /* 1d5 */ u8 mUnk_1d5;
    /* 1d6 */ u8 pad_1d6[0x2];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ u8 mUnk_1e0;
    /* 1e1 */ u8 mUnk_1e1;
    /* 1e2 */ u8 mUnk_1e2;
    /* 1e3 */ u8 mUnk_1e3;
    /* 1e4 */ u16 mUnk_1e4;
    /* 1e6 */ u8 pad_1e6[0x2];
    /* 1e8 */ struct Unkov002_020fe7dcC mUnk_1e8;
    /* 210 */ u8 mUnk_210;
};

struct Unkov002_020fb074 {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ u8 pad_04[0xb0];
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 pad_bc[0x80];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x20];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x69c];
    /* 804 */ struct Unkov002_020ea78cC *mUnk_804;
    /* 808 */ s32 mUnk_808;
    /* 80c */ s32 mUnk_80c;
    /* 810 */ u8 pad_810[0x2c];
    /* 83c */ s32 mUnk_83c;
    /* 840 */ s32 mUnk_840;
    /* 844 */ s32 mUnk_844;
    /* 848 */ s32 mUnk_848;
    /* 84c */ s32 mUnk_84c;
    /* 850 */ s32 mUnk_850;
    /* 854 */ s32 mUnk_854;
    /* 858 */ s32 mUnk_858;
};

void func_ov002_020fa5ac(struct Unkov002_020fa5acZ *a0);
void func_ov002_020fa76c(struct Unk020108b8_4 *a0, s32 a1);
void func_ov002_020fab50(struct Unkov002_020f7d84_3 *a0, struct Unkov002_020fab50 *a1);
void func_ov002_020fb074(struct Unkov002_020fb074 *a0);
void func_ov002_020fb0c8(struct Unkov002_020e914c *a0, s32 a1);

struct Unkov002_020fac80 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020fae00B {
    /* 00 */ u8 pad_00[0x3f];
    /* 3f */ u8 mUnk_3f;
};

struct Unkov002_020fae00 {
    /* 000 */ u8 pad_000[0xc];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_010[0x828];
    /* 838 */ struct Unkov002_020fae00B *mUnk_838;
    /* 83c */ u8 pad_83c[0x8];
    /* 844 */ s32 mUnk_844;
    /* 848 */ u8 pad_848[0x18];
    /* 860 */ u32 mUnk_860_0 : 1;
    /* 860 */ u32 mUnk_860_1 : 1;
    /* 860 */ u32 mUnk_860_2 : 1;
    /* 860 */ u32 mUnk_860_3 : 1;
};

void func_ov002_020fac80(void *a0);
void func_ov002_020fae00(struct Unkov002_020fae00 *a0, s32 a1, s32 a2);
