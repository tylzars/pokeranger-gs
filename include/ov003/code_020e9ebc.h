#pragma once

#include "types.h"
#include "main/code_0200da64.h"
#include "ov002/code_020d6408_types.h"
#include "ov003/code_020f88bc.h"

struct Unk0200e61cZ;
struct Unk02055e5cV;
struct Unk02055e5cW;
struct Unk02055e5cX;
struct Unk02055e5cY;
struct Unk02055e5cZ;
class UnkStruct_02052d68;
struct Unkov003_020e9ef8B;
struct Unkov003_0211e4dc;
struct Unk0205f25c;
struct Unk02042074;
struct Unkov003_020ea56cV;

struct Unk02055e5cV {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk02055e5cW {
    /* 000 */ s32 pad_00[99];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ s32 pad_190[2];
    /* 198 */ struct Unk02055e5cX *mUnk_198;
};

struct Unk02055e5cY {
    /* 000 */ struct Unk02055e5cZ *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x1de];
    /* 1e6 */ u8 mUnk_1e6;
    /* 1e7 */ u8 pad_1e7[0x8d];
};

struct Unk02055e5cX {
    /* 0 */ struct Unk02055e5cY mUnk_00[1];
};

struct Unk02055e5cZ {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ s32 pad_20[3];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 pad_30[11];
    /* 5c */ s32 (*mUnk_5c)(...);
};

struct Unkov003_020e9ef8B {
    /* 00 */ u8 pad_00[0x44];
    /* 44 */ u8 mUnk_44;
    /* 45 */ u8 pad_45[0x7];
    /* 4c */ u8 mUnk_4c;
    /* 4d */ u8 mUnk_4d;
};

struct Unkov003_020ea56cV {
    Unkov003_020ea56cV();
    ~Unkov003_020ea56cV();

    /* 000 */ u16 mUnk_00;
    /* 002 */ u16 mUnk_02;
    /* 004 */ u16 mUnk_04;
    /* 006 */ u8 mUnk_06;
    /* 007 */ u8 pad_07[0x1];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u16 mUnk_10;
    /* 012 */ u8 mUnk_12;
    /* 013 */ u8 mUnk_13;
    /* 014 */ u8 mUnk_14;
    /* 015 */ u8 mUnk_15;
    /* 016 */ u8 pad_16[0xc];
    /* 022 */ u8 mUnk_22;
    /* 023 */ u8 mUnk_23;
    /* 024 */ u16 mUnk_24;
    /* 026 */ u8 mUnk_26;
    /* 027 */ u8 mUnk_27;
    /* 028 */ u8 mUnk_28;
    /* 029 */ u8 mUnk_29;
    /* 02a */ u8 pad_2a[0x2];
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u8 mUnk_30[0x24];
    /* 054 */ u8 mUnk_54[0x80];
    /* 0d4 */ s32 mUnk_d4;
    /* 0d8 */ UnkStruct_02021698 mUnk_d8[1];
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ UnkStruct_02052d68 *mUnk_f4;
    /* 0f8 */ UnkStruct_020f88bc mUnk_f8;
    /* 2dc */ UnkStruct_020103f4 *mUnk_2dc;
    /* 2e0 */ UnkStruct_020103f4 mUnk_2e0;
    /* 4b4 */ UnkStruct_0200e470 mUnk_4b4;
    /* 4ec */ s32 mUnk_4ec;
    /* 4f0 */ struct Unk0205f25c *mUnk_4f0;
    /* 4f4 */ struct Unkov003_020e9ef8B *mUnk_4f4;
    /* 4f8 */ struct Unk02042074 *mUnk_4f8;
    /* 4fc */ u8 pad_4fc[0x4];
};

void func_ov003_020e9ebc(struct Unkov003_020ea56cV *a0);
void func_ov003_020e9ef8(struct Unkov003_020ea56cV *a0, s32 a1, s32 a2, s32 a3);
void func_ov003_020e9fa8(struct Unkov003_020ea56cV *a0, s32 a1, s32 a2, s32 a3, u8 a4);
void func_ov003_020ea02c(struct Unkov003_020ea56cV *a0, s32 a1, s32 a2, s32 a3, u8 a4);
void func_ov003_020ea0b8(struct Unkov003_020ea56cV *a0);
void func_ov003_020ea1c8(struct Unkov003_020ea56cV *a0);
s32 func_ov003_020ea378(struct Unkov003_020ea56cV *a0);
void func_ov003_020ea4ec(struct Unkov003_020ea56cV *a0);
void func_ov003_020ea56c(struct Unkov003_020ea56cV *a0, s32 a1);
