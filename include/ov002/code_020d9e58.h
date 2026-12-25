#pragma once

#include "types.h"

struct Unk01ff8050B;
struct Unk02003040B;
struct Unk0200e688;
struct Unk0200e688B;
struct Unk0200eb58;
struct Unk0200eb58B;
struct Unk020108b8;
class UnkStruct_020d3fe4;
struct Unkov002_020d94d0;
struct Unkov002_020f6224;

struct Unk0200e688B {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ struct Unk02003040B *mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk0200e688 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0200eb58 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk0200e688B mUnk_1c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
};

struct Unk0200eb58B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unk0200eb58 {
    /* 0 */ struct Unk0200eb58B mUnk_00[1];
};

struct Unkov002_020f6224 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0200e688B mUnk_0c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ struct Unk0200e688 *mUnk_40;
};

struct Unkov002_020d94d0 {
    /* 0000 */ struct Unk01ff8050B *mUnk_00;
    /* 0004 */ s32 pad_04[71];
    /* 0120 */ s32 mUnk_120;
    /* 0124 */ s32 mUnk_124;
    /* 0128 */ s32 pad_128[1];
    /* 012c */ struct Unk020108b8 *mUnk_12c;
    /* 0130 */ s32 pad_130[1841];
    /* 1df4 */ s32 mUnk_1df4;
    /* 1df8 */ s32 pad_1df8[15];
    /* 1e34 */ u8 mUnk_1e34[0x70];
    /* 1ea4 */ u8 mUnk_1ea4[0x74];
    /* 1f18 */ s32 mUnk_1f18;
    /* 1f1c */ s32 mUnk_1f1c;
    /* 1f20 */ s32 pad_1f20[170];
    /* 21c8 */ s32 mUnk_21c8;
    /* 21cc */ s32 mUnk_21cc;
    /* 21d0 */ s32 mUnk_21d0;
    /* 21d4 */ s32 mUnk_21d4;
    /* 21d8 */ s32 mUnk_21d8;
    /* 21dc */ s32 pad_21dc[1];
    /* 21e0 */ struct Unkov002_020f6224 mUnk_21e0;
    /* 2224 */ s32 pad_2224[73];
    /* 2348 */ s32 mUnk_2348;
    /* 234c */ s32 mUnk_234c;
    /* 2350 */ s32 mUnk_2350;
    /* 2354 */ s32 pad_2354[1];
    /* 2358 */ u8 mUnk_2358;
    /* 2359 */ u8 pad_2359[0x7];
    /* 2360 */ s32 mUnk_2360;
    /* 2364 */ s32 pad_2364[2];
    /* 236c */ s32 *mUnk_236c;
};

s32 func_ov002_020d9ef4(void);
s32 func_ov002_020da0e0(UnkStruct_020d3fe4 *a0);
