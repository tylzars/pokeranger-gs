#pragma once

#include "types.h"
#include "main/code_020422a4.h"

struct Unk020b8a92;
class CCommuContext;
struct Unkov002_0210e664Z;
struct Unkov002_0210ea5cV;
struct Unkov002_0210ea5cZ;
struct Unkov002_02114490Z;

struct Unk020b8a92 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01[3];
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
    /* a */ u8 pad_0a[0x21a];
};

struct Unkov002_0210e584B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov002_0210e664Z {
    /* 00 */ s32 pad_00[8];
    /* 20 */ s32 (*mUnk_20)(...);
};

struct Unkov002_0210ea5cV {
    /* 00 */ struct Unk020422a4C mUnk_00[3];
    /* 2a */ u8 pad_2a[0x16];
};

struct Unkov002_0210ea5cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 mUnk_13;
};

struct Unkov002_02114490Z {
    /* 00 */ s32 pad_00[29];
    /* 74 */ s32 (*mUnk_74)(...);
};

extern struct Unk020b8a92 data_020b8a92[];
extern u8 data_ov002_0212c4f4[];
extern u8 data_ov002_0212c858[];
extern u8 data_ov002_0212c878[];
extern u8 data_ov002_0212c89c[];
extern u8 data_ov002_0212c8c0[];
extern u8 data_ov002_0212c8e0[];
extern u8 data_ov002_0212c988[];
extern class CCommuFieldAuthoringEventState data_ov002_0212cc78;
extern u8 data_ov002_0212cf00[];

s32 func_ov002_0210ea5c(CCommuContext *a0, s32 a1, struct Unkov002_0210ea5cZ *a2, s32 a3);
