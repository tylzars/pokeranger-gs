#pragma once

#include "types.h"

struct Unk02055e5c;
struct Unk02055e5cB;
struct Unk02055b04;
struct Unk020559c0;
struct Unk02055830;
struct Unk02055830D;
struct Unk020555d0;
struct Unk020555d0D;
struct Unk02055370;
struct Unk02055370D;
struct Unk01ff8050B;
struct Unk020570ecW;
struct Unk02055b04U;
struct Unk02055b04V;
struct Unk02055b04W;
struct Unk02055b04X;
struct Unk02055da8B;
struct Unk02055da8C;
struct Unk02055e38B;
struct Unk02055e5cV;
class CPokemonSkill;
class CSkyCapturePokemon;
struct Unkov003_020f8084B;

struct Unk02055b04U {
    /* 000 */ struct Unk02055b04X *mUnk_00;
    /* 004 */ s32 pad_04[8];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mUnk_38;
    /* 03c */ u16 mUnk_3c;
    /* 03e */ u16 mUnk_3e;
    /* 040 */ u8 pad_40[0x2];
    /* 042 */ u16 mUnk_42;
    /* 044 */ s32 pad_44[79];
    /* 180 */ struct Unk02055b04W *mUnk_180;
    /* 184 */ s32 pad_184[1];
    /* 188 */ struct Unk02055b04V **mUnk_188;
    /* 18c */ s32 pad_18c[1];
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 pad_194[1];
    /* 198 */ void *mUnk_198;
};

struct Unk02055b04V {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unk02055b04W {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s16 mUnk_10;
    /* 12 */ s16 mUnk_12;
    /* 14 */ s16 mUnk_14;
};

struct Unk02055b04X {
    /* 00 */ s32 pad_00[13];
    /* 34 */ s32 (*mUnk_34)(...);
};

struct Unk02055da8B {
    /* 000 */ u8 pad_00[0x128];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0xb2];
    /* 1e6 */ u8 mUnk_1e6;
};

struct Unk02055da8C {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u8 pad_02[0xa];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 pad_14[0xa];
    /* 1e */ u8 mUnk_1e[2];
    /* 20 */ u8 pad_20[0x3];
    /* 23 */ u8 mUnk_23;
};

struct Unk02055e38B {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x15];
    /* 17 */ u8 mUnk_17;
};

struct Unkov003_020f8084B {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ u8 pad_04[0xd];
    /* 011 */ u8 mUnk_11;
    /* 012 */ u8 pad_12[0x2];
    /* 014 */ u8 mUnk_14;
    /* 015 */ u8 pad_15[0x16b];
    /* 180 */ struct Unk02055e38B *mUnk_180;
    /* 184 */ u8 pad_184[0x288];
};

struct Unk02055370D *func_02055370(struct Unk02055370 *a0, s32 a1);
s32 func_020555d0(CPokemonSkill *a0, s32 a1, s32 a2, s32 a3, u16 a4);
struct Unk02055830D *func_02055830(struct Unk02055830 *a0, s32 a1, s32 a2, u16 a3, s32 a4, s32 a5, u16 a6);
void func_020559c0(struct Unk020559c0 *a0, s32 a1, s16 a2);
void func_02055b04(struct Unk02055b04 *a0, s32 a1, s32 a2, s32 a3, s32 a4, u16 a5, u16 a6);
void func_02055bec(CPokemonSkill *a0, s32 a1, s32 a2, s32 a3, u16 a4);
void func_02055d44(CPokemonSkill *a0, CSkyCapturePokemon *a1, s32 a2, s32 a3, s32 a4, s32 a5, u16 a6, u16 a7, u8 a8);
s32 func_02055e38(struct Unkov003_020f8084B *a0);
void func_02055e5c(struct Unk02055e5c *a0, struct Unk02055e5cB *a1);
