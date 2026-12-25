#pragma once

#include "types.h"

struct Unk0204537c;
struct Unk01ff8050B;
struct Unk02046a30;
struct Unk0204be18D;
struct Unk020b974c;
struct Unk020b99f4;
class UnkStruct_020422a4;
struct Unkov026_020dc350;

struct Unk02046a30 {
    /* 0 */ struct Unk01ff8050B *mUnk_00;
    /* 4 */ struct Unk0204be18D *mUnk_04;
};

struct Unk0204be18D {
    /* 000 */ u8 pad_00[0xdc];
    /* 0dc */ s32 mUnk_dc;
    /* 0e0 */ u8 pad_e0[0x8c];
    /* 16c */ s32 mUnk_16c;
};

struct Unk020b974c {
    /* 000 */ u8 pad_00[0x20];
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x2c];
    /* 058 */ u8 mUnk_58;
    /* 059 */ u8 mUnk_59[4];
    /* 05d */ u8 pad_5d[0x3];
    /* 060 */ s32 mUnk_60[4][4];
    /* 0a0 */ u8 pad_a0[0x2f];
    /* 0cf */ u8 mUnk_cf;
    /* 0d0 */ u8 mUnk_d0;
    /* 0d1 */ u8 pad_d1[0x9e];
    /* 16f */ u8 mUnk_16f;
    /* 170 */ u8 pad_170[0x8];
    /* 178 */ s32 mUnk_178;
    /* 17c */ s32 mUnk_17c;
    /* 180 */ s32 mUnk_180;
    /* 184 */ u8 pad_184[0xc];
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 mUnk_194;
    /* 198 */ u8 mUnk_198;
    /* 199 */ s8 mUnk_199;
    /* 19a */ u8 pad_19a[0x2];
    /* 19c */ u64 mUnk_19c;
    /* 1a4 */ s32 mUnk_1a4;
    /* 1a8 */ s32 mUnk_1a8;
    /* 1ac */ u8 pad_1ac[0x18];
    /* 1c4 */ u64 mUnk_1c4;
    /* 1cc */ u64 mUnk_1cc;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ s8 mUnk_1e4[0x40];
    /* 224 */ u8 pad_224[0x46];
    /* 26a */ u8 mUnk_26a;
    /* 26b */ u8 mUnk_26b;
};

struct Unk020b99f4 {
    /* 0 */ struct Unk02046a30 *mUnk_00;
    /* 4 */ UnkStruct_020422a4 *mUnk_04;
    /* 8 */ struct Unkov026_020dc350 *mUnk_08;
};

extern struct Unk020b974c data_020b974c;
extern struct Unk020b99f4 data_020b99f4;

s32 func_020462dc(struct Unk0204537c *a0);
s32 func_020463cc(void);
s32 func_02046444(struct Unk0204537c *a0, s32 a1);
void func_02046500(s32 a0, s32 a1);
