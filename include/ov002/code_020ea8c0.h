#pragma once

#include "types.h"

struct Unk02012f04B;
class UnkStruct_0210b420;
struct UnkStruct_020eb058;
struct Unkov002_020eb9ecA;

struct Unkov002_020eb9ecA {
    /* 000 */ void *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ void *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x618];
    /* 7f0 */ void *mUnk_7f0;
    /* 7f4 */ u8 pad_7f4[0x210];
    /* a04 */ s32 mUnk_a04;
    /* a08 */ u8 pad_a08[0x4];
    /* a0c */ s32 mUnk_a0c;
    /* a10 */ s32 mUnk_a10;
    /* a14 */ s32 mUnk_a14;
    /* a18 */ s32 mUnk_a18;
    /* a1c */ s32 mUnk_a1c;
    /* a20 */ s32 mUnk_a20;
    /* a24 */ s32 mUnk_a24;
};

struct Unkov002_020eab28Y {
    BOOL func_ov002_020eab28_inline() {
        return mUnk_04 >= 0;
    }

    /* 0 */ struct Unk02012f04B *mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov002_020eab28Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

extern const s32 data_ov002_0211fa88[];
extern const struct Unkov002_020eab28Z data_ov002_0211faa4[];

void func_ov002_020eb058(struct UnkStruct_020eb058 *a0, s32 a1, s32 a2);
void func_ov002_020eab1c(UnkStruct_0210b420 *a0, s32 a1);
s32 func_ov002_020eb1e8(struct Unk02012f04B *a0);

struct Unkov002_020eaec8Y;
struct Unkov002_020eaec8Z;
s32 func_ov002_020eaec8(s32 a0, struct Unkov002_020eaec8Z *a1, struct Unkov002_020eaec8Y *a2, s32 a3, s32 a4, s32 a5);
