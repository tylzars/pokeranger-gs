#pragma once

#include "types.h"

struct Unk0204d550W;
struct Unk0204d45cY;
struct Unk01ff8050B;
struct Unk02018320;
struct Unk02018320B;
struct Unk02019e3c;
struct Unk0201a5f8;
struct Unk0204d278;
struct Unk0204d278B;
struct Unk0204d88c;
struct Unk0204e640;
class UnkStruct_020422a4;
class CCommuFieldUpperNormal;

struct Unk02018320B {
    /* 000 */ u8 pad_00[0xfe0];
    /* fe0 */ struct Unk02019e3c *mUnk_fe0;
    /* fe4 */ u8 pad_fe4[0x90];
};

struct Unk02018320 {
    /* 000 */ u8 pad_00[0x27c];
    /* 27c */ struct Unk02018320B mUnk_27c;
};

struct Unk02019e3c {
    /* 00 */ u8 pad_00[0x5c];
    /* 5c */ u32 mUnk_5c;
    /* 60 */ struct Unk01ff8050B ***mUnk_60;
};

struct Unk0204d278 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ UnkStruct_020422a4 *mUnk_04;
    /* 008 */ u8 pad_08[0x4];
    /* 00c */ struct Unk0201a5f8 *mUnk_0c[4];
    /* 01c */ struct Unk0201a5f8 *mUnk_1c[4];
    /* 02c */ struct Unk0204d88c *mUnk_2c[4];
    /* 03c */ struct Unk0201a5f8 *mUnk_3c[152];
    /* 29c */ struct Unk0204d278B *mUnk_29c;
    /* 2a0 */ u8 pad_2a0[0x58];
    /* 2f8 */ s32 mUnk_2f8;
};

struct Unk0204d278B {
    /* 0000 */ u8 pad_00[0x22d0];
    /* 22d0 */ s32 mUnk_22d0;
};

struct Unk0204d88c {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0xc];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unk0204e640 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ struct Unk02018320 *mUnk_04;
};

void func_0204d638(CCommuFieldUpperNormal *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
struct Unk0204cd84;
struct Unk0204d668Y;

s32 func_0204cd84(struct Unk0204cd84 *a0);
s32 func_0204cf2c(struct Unk0204cd84 *a0);
void func_0204d45c(struct Unk0204d45cY *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8);
void func_0204d550(struct Unk0204d550W *a0);
void func_0204d668(s32 a0, struct Unk0204d668Y **a1);
void func_0204d800(struct Unk0204d278 *a0, s32 a1, s32 a2, s32 a3);

struct Unk0204d45cX {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

extern struct Unk0204d45cX data_020a7ccc;
