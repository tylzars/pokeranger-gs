#pragma once

#include "types.h"
#include "code_020d6668.h"

class UnkStruct_020dae58;
class UnkStruct_ov027_020d68c0;
struct Unkov027_020d1530;
struct Unkov027_020d6944;
struct Unkov027_020d69a4;
struct Unkov027_020d69b4;
struct Unkov027_020d69c8Z;
struct Unkov027_020d69d4;
struct Unkov027_020d74e8Z;

struct Unkov027_020d6944 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ void *mUnk_18;
    /* 1c */ void *mUnk_1c;
    /* 20 */ u8 pad_20[0x8];
    /* 28 */ void *mUnk_28;
    /* 2c */ void *mUnk_2c;
    /* 30 */ void *mUnk_30;
};

struct Unkov027_020d69a4 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov027_020d69b4 {
    /* 000 */ u8 pad_00[0x158];
    /* 158 */ s32 mUnk_158;
};

struct Unkov027_020d69c8Z {
    /* 0 */ s32 pad_00[3];
    /* c */ s32 mUnk_0c;
};

struct Unkov027_020d69d4 {
    /* 0 */ u8 pad_00[0xc];
    /* c */ s32 mUnk_0c;
};

struct Unkov027_020d74e8Z {
    /* 000 */ s32 pad_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[2];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 pad_14[1];
    /* 018 */ u32 mUnk_18;
    /* 01c */ u8 *mUnk_1c;
    /* 020 */ s32 pad_20[60];
    /* 110 */ u16 mUnk_110;
    /* 112 */ u16 mUnk_112;
    /* 114 */ s32 pad_114[2];
    /* 11c */ u8 mUnk_11c;
    /* 11d */ u8 mUnk_11d;
    /* 11e */ u8 mUnk_11e;
};

s32 func_ov027_020d665c(void *a0, s32 a1, s32 a2, s32 a3);
UnkStruct_ov027_020d68c0 *func_ov027_020d68c0(UnkStruct_ov027_020d68c0 *a0, UnkStruct_020dae58 *a1);
struct Unkov027_020d6944 *func_ov027_020d6944(struct Unkov027_020d6944 *a0);
void func_ov027_020d69a4(struct Unkov027_020d69a4 *a0, s32 a1);
s32 func_ov027_020d69b4(struct Unkov027_020d69b4 *a0);
s32 func_ov027_020d69bc(struct Unkov027_020d74e8Z *a0);
void func_ov027_020d69c8(struct Unkov027_020d69c8Z *a0);
void func_ov027_020d69d4(struct Unkov027_020d69d4 *a0);
s32 func_ov027_020d69e0(void *a0);
