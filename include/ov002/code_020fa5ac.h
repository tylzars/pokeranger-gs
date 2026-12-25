#pragma once

#include "types.h"
#include "main/code_0200910c.h"
#include "main/code_02055f40.h"

struct Unk020108b8;

class CFieldPokemon;

struct Unkov002_020f7d84_3;
struct Unkov002_020fab50;
struct Unkov002_020fa5acZ;
struct Unk01ff8050B;
class CFieldWildPokemon;
struct Unkov002_020e914c;
struct Unkov002_020ea78cC;
struct Unkov002_020ec2b4;
struct Unkov002_020faaec;
struct Unkov002_020fe7dcC;
struct Unkov002_020fe7dcD;
struct Unkov002_021260e0;

struct Unkov002_020fab50C {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ s32 (*mUnk_28)(...);
};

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

void func_ov002_020fa5ac(struct Unkov002_020fa5acZ *a0);
void func_ov002_020fa76c(Unk020108b8 *a0, s32 a1);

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

void func_ov002_020fae00(struct Unkov002_020fae00 *a0, s32 a1, s32 a2);
