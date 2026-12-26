#pragma once

#include "types.h"
#include "main/code_0200ab40.h"
#include "main/code_02009e6c.h"

class UnkStruct_02016094;
struct Unk020601d4_2;
struct Unk0205f450;
struct Unk0206038cZ;
struct Unk0206084cZ;
struct Unk02060e54Z;
struct Unkov003_02106bbc_112;

struct Unk02060148 {
    /* 00 */ u8 pad_00[0xc4];
    /* c4 */ s32 mUnk_c4[8];
    /* e4 */ class UnkStruct_02016094 *mUnk_e4;
};

struct Unk0206038cZ {
    /* 00 */ class UnkStruct_02016094 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[3];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 pad_18[7];
    /* 34 */ s32 mUnk_34;
};

struct Unk0206084cZ {
    /* 00 */ class UnkStruct_02016094 *mUnk_00;
    /* 04 */ s32 pad_04[1];
    /* 08 */ struct UnkStruct_0200ab40 *mUnk_08;
    /* 0c */ struct UnkStruct_0200ab40 *mUnk_0c;
    /* 10 */ struct UnkStruct_0200ab40 *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 pad_18[1];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 pad_24[1];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 pad_2c[1];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
};

struct Unk02060e54Z {
    /* 00 */ class UnkStruct_02016094 *mUnk_00;
    /* 04 */ s32 pad_04[4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 pad_1c[1];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
};

struct Unkov003_02106bbc_112 {
    /* 00 */ u8 pad_00[0x2e];
    /* 2e */ u16 mUnk_2e;
};

extern class UnkStruct_020bd444 data_020bd444;

void func_02060010(u8 *a0);
void func_02060148(struct Unk02060148 *a0, s32 a1, s32 a2);
void func_020601cc(void *a0);
void func_020601d0(s32 a0);
void func_020601d4(s32 *a0, void *a1);
void func_020601dc(u8 *a0);
s32 func_02060444(struct Unk020601d4_2 *a0);
void func_0206063c(s32 a0);
void func_02060980(struct Unk0206084cZ *a0, s32 a1);
s32 func_02060aa8(struct Unk02060e54Z *a0, s32 a1);
