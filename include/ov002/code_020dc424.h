#pragma once

#include "types.h"

struct Unk0204f508X;
struct Unk0204f508Y;
struct Unk0204f508Z;
class CFieldTargetClearState;
struct Unkov002_0211fa60;

struct Unkov002_020dc604C {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x4];
};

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

struct Unkov002_0211fa60 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

extern const struct Unkov002_0211fa60 data_ov002_0211fa60[];
extern u8 data_ov002_02120fa8[];
extern u8 data_ov002_02120fc0[];

void func_ov002_020dc588(CFieldTargetClearState *a0);
void func_ov002_020dce54(CFieldTargetClearState *a0, s32 a1);
s32 func_ov002_020dce98(CFieldTargetClearState *a0);
