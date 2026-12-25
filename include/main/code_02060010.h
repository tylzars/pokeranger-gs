#pragma once

#include "types.h"
#include "main/code_02009e6c.h"

struct Unk020601d4_2;
struct Unk0200ac1c;
struct Unk02016750;
struct Unk02018354Y;
struct Unk02018354Z;
struct Unk02018574Z;
struct Unk02019218;
struct Unk02019218B;
struct Unk0205f450;
struct Unk0206038cZ;
struct Unk0206084cZ;
struct Unk02060e54Z;
struct Unkov003_02106bbc_112;

struct Unk02060148 {
    /* 00 */ u8 pad_00[0xc4];
    /* c4 */ s32 mUnk_c4[8];
    /* e4 */ struct Unk02016900 *mUnk_e4;
};

struct Unk02018354Z {
    /* 0 */ s32 pad_00[1];
};

struct Unk02018354Y {
    /* 000 */ struct Unk02018354Z mUnk_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[24];
    /* 068 */ s32 mUnk_68;
    /* 06c */ s32 pad_6c[120];
    /* 24c */ struct Unk02018574Z *mUnk_24c;
    /* 250 */ s32 mUnk_250;
    /* 254 */ s32 mUnk_254;
    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 mUnk_25c;
    /* 260 */ s32 mUnk_260;
    /* 264 */ s32 mUnk_264;
    /* 268 */ s32 mUnk_268;
    /* 26c */ s32 mUnk_26c;
    /* 270 */ s32 pad_270[2];
    /* 278 */ s32 mUnk_278;
};

struct Unk02019218B {
    /* 000 */ u8 pad_00[0x3d8];
    /* 3d8 */ struct Unk0200ac1c mUnk_3d8;
    /* 450 */ u8 pad_450[0xac8];
    /* f18 */ s32 mUnk_f18[24];
    /* f78 */ s32 mUnk_f78[63];
};

struct Unk02019218 {
    /* 000 */ u8 pad_00[0x27c];
    /* 27c */ struct Unk02019218B mUnk_27c[1];
};

struct Unk0206038cZ {
    /* 00 */ struct Unk02018354Y *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[3];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 pad_18[7];
    /* 34 */ s32 mUnk_34;
};

struct Unk0206084cZ {
    /* 00 */ struct Unk02019218 *mUnk_00;
    /* 04 */ s32 pad_04[1];
    /* 08 */ struct Unk0200ac1c *mUnk_08;
    /* 0c */ struct Unk0200ac1c *mUnk_0c;
    /* 10 */ struct Unk0200ac1c *mUnk_10;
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
    /* 00 */ struct Unk02016750 *mUnk_00;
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
s32 func_0206003c(s32 a0);
void func_02060148(struct Unk02060148 *a0, s32 a1, s32 a2);
void func_020601cc(void *a0);
void func_020601d0(s32 a0);
void func_020601d4(s32 *a0, void *a1);
void func_020601dc(u8 *a0);
void func_0206038c(struct Unk0206038cZ *a0);
s32 func_02060444(struct Unk020601d4_2 *a0);
void func_0206063c(s32 a0);
void func_02060640(struct Unk0206084cZ *a0);
void func_0206084c(struct Unk0206084cZ *a0);
void func_02060980(struct Unk0206084cZ *a0, s32 a1);
s32 func_02060aa8(struct Unk02060e54Z *a0, s32 a1);
