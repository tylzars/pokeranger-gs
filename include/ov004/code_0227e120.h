#pragma once

#include "ov004/edit_keyboard_create.h"
#include "types.h"
#include "code_0206abb0.h"

struct Unkov004_0227e2c4;
struct Unkov004_0227e2c4Y;
struct Unkov004_0227e2c4Z;
struct Unkov004_02296af4Y;
struct Unkov004_022970dc;
struct Unkov004_022f199c;

struct Unkov004_0227e2c4 {
    /* 0 */ struct Unkov004_02296af4Y *mUnk_00[4];
};

struct Unkov004_0227e2c4Y {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unkov004_0227e2c4Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
};

struct Unkov004_02296af4Y {
    /* 00 */ s32 pad_00[5];
    /* 14 */ struct Unkov004_022970dc *mUnk_14;
    /* 18 */ void *mUnk_18;
    /* 1c */ NNSG2dFont *mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ struct ObjCharRange *mUnk_28;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u8 mUnk_2e;
    /* 2f */ u8 mUnk_2f;
};

struct Unkov004_022f199c {
    /* 000 */ struct Unkov004_0227e2c4 mUnk_00[3];
    /* 030 */ OamEntry *mUnk_30[12];
    /* 060 */ s32 *mUnk_60;
    /* 064 */ u8 pad_64[0x2c];
    /* 090 */ s32 *mUnk_90;
    /* 094 */ u8 pad_94[0x2c];
    /* 0c0 */ s32 *mUnk_c0;
    /* 0c4 */ u8 pad_c4[0x28];
    /* 0ec */ OamEntry *mUnk_ec[4];
    /* 0fc */ OamRange *mUnk_fc[2];
    /* 104 */ OamRange *mUnk_104[4];
    /* 114 */ OamRange *mUnk_114;
    /* 118 */ TaskEntry *mUnk_118;
    /* 11c */ u8 mUnk_11c;
    /* 11d */ u8 mUnk_11d;
    /* 11e */ s8 mUnk_11e;
    /* 11f */ s8 mUnk_11f;
    /* 120 */ s8 mUnk_120;
    /* 121 */ s8 mUnk_121;
    /* 122 */ u8 mUnk_122;
    /* 123 */ u8 mUnk_123;
    /* 124 */ u8 mUnk_124;
    /* 125 */ u8 mUnk_125;
};

extern struct Unkov004_022f199c *gEditKeyboard;

void func_ov004_0227e120(s32 a0);
#ifndef __cplusplus
void _Z19func_ov004_0227e120i(s32 a0);
#endif
#ifdef __cplusplus
extern "C" {
#endif
void ReleaseLinkLevel(void);
#ifdef __cplusplus
}
#endif
