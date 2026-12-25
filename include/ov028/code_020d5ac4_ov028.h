#pragma once

#include "types.h"
#include "main/code_02012314.h"
#include "ov028/code_020d1b80_ov028.h"

struct Unkov028_020d6460Y;
struct Unkov028_020d5e64_3;
struct Unk01ff8050B;
struct Unk020291bcB;
class UnkStruct_020d5b8c;
struct Unkov028_020d65e0Y;
struct Unkov028_020d65e0Z;
struct Unkov028_020d705c;

struct Unkov028_020d65e0Y {
    /* 0 */ s32 mUnk_00[6];
};

struct Unkov028_020d65e0Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unkov028_020d705c {
    /* 0000 */ u8 pad_00[0xc];
    /* 000c */ u8 mUnk_0c[0x60];
    /* 006c */ u8 mUnk_6c[0xc684];
    /* c6f0 */ s32 mUnk_c6f0;
    /* c6f4 */ s32 mUnk_c6f4;
    /* c6f8 */ s32 mUnk_c6f8;
    /* c6fc */ s32 mUnk_c6fc;
    /* c700 */ s32 mUnk_c700;
    /* c704 */ s32 mUnk_c704;
    /* c708 */ s32 mUnk_c708;
    /* c70c */ s32 mUnk_c70c;
    /* c710 */ s32 mUnk_c710;
    /* c714 */ s32 mUnk_c714;
    /* c718 */ s32 mUnk_c718;
    /* c71c */ s32 mUnk_c71c;
    /* c720 */ s32 mUnk_c720;
    /* c724 */ s32 mUnk_c724;
    /* c728 */ u8 pad_c728[0x8];
    /* c730 */ s32 mUnk_c730;
    /* c734 */ u8 pad_c734[0x9fc];
    /* d130 */ u8 mUnk_d130[0x4];
};

extern s32 (*data_020a980c)(...);

void func_ov028_020d5ac4(u8 *a0);
void func_ov028_020d5ebc(s32 a0, void *a1);
void func_ov028_020d6184(struct Unkov028_020d5e64_3 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
void func_ov028_020d63a8(UnkStruct_020d5b8c *a0);
void func_ov028_020d6460(struct Unkov028_020d6460Y *a0, s32 a1, s32 a2);
void func_ov028_020d65e0(struct Unkov028_020d65e0Y *a0, s32 a1, s32 a2);
