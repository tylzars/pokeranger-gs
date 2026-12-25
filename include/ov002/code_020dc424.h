#pragma once

#include "types.h"

struct Unk0204f508X;
struct Unk0204f508Y;
struct Unk0204f508Z;
class UnkStruct_020dbab8;
struct Unkov002_020d3f64Y;
struct Unkov002_020d3f64Z;
struct Unkov002_0211fa60;

struct Unk0204f508Y {
    /* 0 */ struct Unk0204f508Z *mUnk_00;
    /* 4 */ s32 pad_04[116];
};

struct Unk0204f508X {
    /* 000 */ s32 pad_00[1];
    /* 004 */ struct Unk0204f508Y mUnk_04;
    /* 1d8 */ s32 pad_1d8[119];
    /* 3b4 */ s32 mUnk_3b4;
    /* 3b8 */ s32 pad_3b8[6];
    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ s32 mUnk_3d4;
};

struct Unk0204f508Z {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s32 (*mUnk_1c)(...);
};

struct Unkov002_020d3f64Z {
    /* 0 */ s32 pad_00[1];
};

struct Unkov002_020d3f64Y {
    /* 00 */ struct Unkov002_020d3f64Z mUnk_00[8];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 pad_2c[31];
    /* a8 */ s32 mUnk_a8;
};

struct Unkov002_0211fa60 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

extern u8 data_020b6b68[];
extern u8 data_020b6be8[];
extern struct Unkov002_0211fa60 data_ov002_0211fa60[];
extern u8 data_ov002_02120fa8[];
extern u8 data_ov002_02120fc0[];

void func_ov002_020dc588(UnkStruct_020dbab8 *a0);
void func_ov002_020dce54(UnkStruct_020dbab8 *a0, s32 a1);
s32 func_ov002_020dce98(UnkStruct_020dbab8 *a0);
