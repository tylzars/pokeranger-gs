#pragma once

#include "types.h"
#include "main/code_020422a4.h"

class UnkStruct_ov005_020d00c0;
struct Unkov002_0210f8fcU;
struct Unkov005_020d0154Z;
struct Unkov005_020d0f4c;
struct Unkov005_020d0f4cB;

struct Unkov002_0210f8fcU {
    /* 0 */ u8 pad_00[0x1];
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 pad_03[0x3];
};

struct Unkov005_020d0154Z {
    /* 0 */ s32 mUnk_00[2];
};

struct Unkov005_020d0f4c {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
};

struct Unkov005_020d0f4cB {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
};

struct Unkov005_020d1040 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov005_020d13a0 {
    /* 000 */ u8 mUnk_00[0xac];
    /* 0ac */ s32 mUnk_ac;
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ s32 mUnk_bc;
    /* 0c0 */ s16 mUnk_c0[4];
    /* 0c8 */ s32 mUnk_c8[32];
    /* 148 */ struct Unk020422a4C mUnk_148[32];
    /* 308 */ struct Unk020b96a4 mUnk_308[8];
    /* 338 */ s32 mUnk_338;
    /* 33c */ u64 mUnk_33c;
    /* 344 */ s8 mUnk_344[48];
};

extern struct Unkov002_0210f8fcU data_020b96a4[];
extern u8 data_020b9920[];
extern u8 data_020b9930[];
extern u8 data_020b99a0[];
extern u8 data_020bcf5c[];
extern u8 data_ov005_020d0fa0[];
extern u8 data_ov005_020d1010[];
s32 func_0208cbbc(u16 *a0, s32 a1, s32 a2, s32 (*a3)(...), s32 a4);

s32 func_ov005_020d0154(UnkStruct_ov005_020d00c0 *a0);
