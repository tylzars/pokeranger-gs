#pragma once

#include "types.h"

struct Unkov002_020f6bd8X;
struct Unkov002_020f6224_3;
struct UnkStruct_020f6224;
struct Unk0204f230;
class UnkStruct_020f63c8;
struct Unkov002_020f6224Z;
struct Unkov002_020f6258Z;
struct Unkov002_021260f0;

struct Unkov002_020f6224Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 mUnk_0c[0x18];
    /* 24 */ s32 mUnk_24;
};

struct Unkov002_020f6258Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 mUnk_0c[0x1c];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 *mUnk_40;
};

struct Unkov002_021260f0 {
    /* 00 */ u8 pad_00[0x38];
    /* 38 */ void *mUnk_38;
};

extern struct Unkov002_021260f0 data_ov002_021260f0;

void func_ov002_020f6224(struct Unkov002_020f6224Z *a0);
void func_ov002_020f6248(struct UnkStruct_020f6224 *a0);
s32 func_ov002_020f6258(struct Unkov002_020f6258Z *a0, u8 *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8,
                        s32 a9, s32 a10);
s32 func_ov002_020f62f8(struct Unkov002_020f6224_3 *a0);
void func_ov002_020f6bd8(struct Unkov002_020f6bd8X *a0);
void func_ov002_020f6cf8(UnkStruct_020f63c8 *a0);
