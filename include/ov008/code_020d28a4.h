#pragma once

#include "types.h"

struct Unkov008_020d3024;
class UnkStruct_ov008_020d00c0;
struct Unkov008_020d2fccZ;
struct Unkov008_020d3370Z;
struct Unkov008_020d39b8Z;
struct Unkov008_020d3d0cZ;

struct Unkov008_020d2fccZ {
    /* 0000 */ s32 pad_00[2785];
    /* 2b84 */ s32 mUnk_2b84;
};

struct Unkov008_020d3370Z {
    /* 0000 */ s32 pad_00[5];
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 pad_18[5];
    /* 002c */ u8 mUnk_2c[0x2ba4];
    /* 2bd0 */ s32 mUnk_2bd0;
};

struct Unkov008_020d39b8Z {
    /* 00 */ s32 pad_00[8];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 pad_24[2];
    /* 2c */ u8 mUnk_2c[0x4];
};

struct Unkov008_020d3d0cZ {
    /* 00 */ s32 pad_00[8];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 pad_24[2];
    /* 2c */ u8 mUnk_2c[0x4];
};

extern u8 data_ov008_020d4440[];

void func_ov008_020d2a84(UnkStruct_ov008_020d00c0 *a0, s32 a1);
void func_ov008_020d2b4c(UnkStruct_ov008_020d00c0 *a0, s32 a1);
void func_ov008_020d2db8(UnkStruct_ov008_020d00c0 *a0, s32 a1);
void func_ov008_020d2e78(UnkStruct_ov008_020d00c0 *a0, s32 a1);
s32 func_ov008_020d2fcc(struct Unkov008_020d2fccZ *a0, s32 a1);
void func_ov008_020d3024(struct Unkov008_020d3024 *a0);
void func_ov008_020d30fc(struct Unkov008_020d3024 *a0);
void func_ov008_020d3370(struct Unkov008_020d3370Z *a0);
