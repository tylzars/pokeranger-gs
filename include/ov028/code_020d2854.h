#pragma once

#include "types.h"
#include "main/code_02012314.h"

struct Unk01ff8050B;
struct Unk020291bcB;
struct Unk0207178c;
class UnkStruct_020d2bf0;
struct Unkov028_020d233c;
struct Unkov028_020d29d4Z;
struct Unkov028_020d2c14;
struct Unkov028_020d2c7c;
struct Unkov028_020d2e74;
struct Unkov028_020d2fd4X;
struct Unkov028_020d2fd4Y;
struct Unkov028_020d2fd4Z;
struct Unkov028_020d3228;
struct Unkov028_020d329c;
struct Unkov028_020d3438Z;

class UnkStruct_020d2bf0 : public UnkStruct_020a29a4 {
public:
    virtual ~UnkStruct_020d2bf0();
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(s32 (***a1)(...), s32 a2, s32 a3);
};

struct Unkov028_020d2c14 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x10];
    /* 18 */ u8 mUnk_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u8 pad_2e[0x6];
    /* 34 */ s32 mUnk_34;
    /* 38 */ u8 pad_38[0x4];
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x4];
    /* 44 */ u16 mUnk_44;
};

struct Unkov028_020d2fd4X {
    /* 000 */ s32 pad_00[9];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 pad_30[3];
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 mUnk_40;
    /* 044 */ s32 mUnk_44;
    /* 048 */ u8 mUnk_48[0xc];
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ s32 pad_64[16];
    /* 0a4 */ u8 mUnk_a4[0x30];
    /* 0d4 */ u8 mUnk_d4[0x30];
    /* 104 */ struct Unkov028_020d2fd4Y *mUnk_104;
    /* 108 */ u8 mUnk_108[0x4];
};

struct Unkov028_020d2fd4Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov028_020d2fd4Y {
    /* 0 */ struct Unkov028_020d2fd4Z mUnk_00;
};

struct Unkov028_020d3228 {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ u8 pad_04[0x10];
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0xc];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x88];
    /* 0b0 */ u8 mUnk_b0[0x78];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x20];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x2];
    /* 16a */ u16 mUnk_16a;
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x60];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ u8 pad_1e4[0x8];
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ s32 mUnk_1f8;
    /* 1fc */ s32 mUnk_1fc;
    /* 200 */ u8 pad_200[0x20];
    /* 220 */ s32 mUnk_220;
    /* 224 */ s32 mUnk_224;
    /* 228 */ u16 mUnk_228;
    /* 22a */ u16 mUnk_22a;
    /* 22c */ u8 pad_22c[0x224];
    /* 450 */ s32 mUnk_450;
    /* 454 */ s32 mUnk_454;
    /* 458 */ s32 mUnk_458;
    /* 45c */ s32 mUnk_45c;
    /* 460 */ s32 mUnk_460;
    /* 464 */ s32 mUnk_464;
    /* 468 */ s32 mUnk_468;
    /* 46c */ s32 mUnk_46c;
    /* 470 */ u16 mUnk_470;
    /* 472 */ u16 mUnk_472;
    /* 474 */ u16 mUnk_474;
    /* 476 */ u16 mUnk_476;
    /* 478 */ s32 mUnk_478;
    /* 47c */ s32 mUnk_47c;
    /* 480 */ s32 mUnk_480;
    /* 484 */ s32 mUnk_484;
    /* 488 */ s32 mUnk_488;
};

struct Unkov028_020d329c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov028_020d3438Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

s32 func_ov028_020d2854(struct Unkov028_020d233c *a0, s32 a1);
s32 func_ov028_020d29d4(struct Unkov028_020d29d4Z *a0);
void func_ov028_020d2a8c(struct Unkov028_020d29d4Z *a0);
void func_ov028_020d2b9c(void);
s32 func_ov028_020d2ba0(s32 a0);
extern u8 data_020a29a4[];
extern u8 data_ov028_020dce88[];

void func_ov028_020d2bf0(UnkStruct_020d2bf0 *a0);
struct Unkov028_020d2c14 *func_ov028_020d2c14(struct Unkov028_020d2c14 *a0);
void func_ov028_020d2c7c(struct Unkov028_020d2c7c *a0, s32 a1, s32 a2, s32 a3, s32 a4);
void func_ov028_020d2cb4(struct Unkov028_020d2c7c *a0, s32 a1);
void func_ov028_020d2d58(s32 *a0);
void func_ov028_020d2e74(struct Unkov028_020d2e74 *a0, s32 a1, struct Unk0207178c *a2);
void func_ov028_020d2f10(struct Unkov028_020d2e74 *a0, s32 a1);
void func_ov028_020d2fd4(struct Unkov028_020d2fd4X *a0);
void func_ov028_020d31b0(s32 a0);
void *func_ov028_020d3228(s32 a0);
s32 func_ov028_020d3280(struct Unkov028_020d329c *a0);
s32 func_ov028_020d329c(struct Unkov028_020d329c *a0);
s32 func_ov028_020d32b8(s32 *a0);
s32 func_ov028_020d32e0(s32 a0);
s32 func_ov028_020d3324(void);
s32 func_ov028_020d3354(s32 a0);
s32 func_ov028_020d33f8(struct Unkov028_020d329c *a0);
s32 func_ov028_020d3438(struct Unkov028_020d329c *a0);
