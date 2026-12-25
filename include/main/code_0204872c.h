#pragma once

#include "types.h"

struct Unk0204856c_2;
struct Unk0204856c;
struct Unk020b9ac0;
struct Unk020ba620;

struct Unk020b9ac0 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x1];
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u8 pad_06[0x2];
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk020ba620 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 (*mUnk_40)(...);
    /* 44 */ s32 (*mUnk_44)(...);
    /* 48 */ u8 pad_48[0x38];
    /* 80 */ void *mUnk_80;
    /* 84 */ u16 mUnk_84;
    /* 86 */ u16 mUnk_86;
    /* 88 */ u16 mUnk_88;
    /* 8a */ u16 mUnk_8a;
    /* 8c */ u16 mUnk_8c;
    /* 8e */ u8 pad_8e[0x12];
    /* a0 */ u8 *mUnk_a0;
    /* a4 */ u16 mUnk_a4;
    /* a6 */ u8 pad_a6[0x2];
    /* a8 */ s32 mUnk_a8;
    /* ac */ u16 mUnk_ac;
    /* ae */ u16 mUnk_ae;
    /* b0 */ u16 mUnk_b0;
    /* b2 */ u16 mUnk_b2;
    /* b4 */ u16 mUnk_b4;
    /* b6 */ u16 mUnk_b6;
    /* b8 */ u16 mUnk_b8;
    /* ba */ u8 pad_ba[0x18];
    /* d2 */ u16 mUnk_d2;
    /* d4 */ u16 mUnk_d4;
    /* d6 */ u16 mUnk_d6;
};

extern s32 data_020b7cc8;
extern struct Unk020b9ac0 data_020b9ac0;
extern s32 data_020b9ad0[];
extern u8 data_020b9b20[];
extern u8 data_020b9ea0[];

void func_0204872c(struct Unk0204856c *a0);
void func_020487c8(struct Unk0204856c *a0, s32 a1);
void func_020487d8(struct Unk0204856c_2 *a0);
void func_020488ec(struct Unk0204856c *a0);
void func_02048988(struct Unk0204856c *a0);
void func_020489f4(struct Unk0204856c *a0);
void func_02048a0c(void);
void func_02048fe8(void);
s32 func_02048fec(void);
void func_0204935c(void);
void func_02049360(void);
void func_02049374(void);
