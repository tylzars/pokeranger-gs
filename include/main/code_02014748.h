#pragma once

#include "types.h"
#include "main/code_02012314.h"
#include "ov002/code_020d6408_types.h"

struct Unk02014adcY;
struct Unk02013fc4_2;
struct Unk01ff8050B;
struct Unk02015258Z;
struct Unk02015308;
struct Unk02015308B;
struct Unk020153d4;
struct Unk020153d4B;
struct Unk02015be8;
struct Unk02015be8B;
struct Unk020291bcB;
struct UnkStruct_0201461c;
class UnkStruct_020d3fe4;

struct Unk02015258Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk02015308 {
    /* 00 */ u8 pad_00[0x3c];
    /* 3c */ struct Unk02015308B *mUnk_3c;
    /* 40 */ u8 pad_40[0x4];
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 pad_48[0x4];
    /* 4c */ s32 mUnk_4c;
};

struct Unk02015308B {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk020153d4 {
    /* 00 */ u8 pad_00[0x50];
    /* 50 */ u16 mUnk_50;
    /* 52 */ u16 mUnk_52;
};

struct Unk020153d4B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk02015be8 {
    /* 00 */ struct Unk01ff8050B *mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ struct Unk02015be8B *mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 mUnk_1d;
    /* 1e */ u8 pad_1e[0x2];
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x8];
};

struct Unk020291bcB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

void func_02014748(struct Unk02013fc4_2 *a0);
struct Unk0201489cB {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ u8 mUnk_08[6];
    /* e */ u8 mUnk_0e[4];
};

void func_02014890(struct UnkStruct_0201461c *a0);
void func_0201489c(struct UnkStruct_0201461c *a0, s32 a1, s32 a2);
void func_02014adc(struct Unk02014adcY *a0, s32 a1, s32 a2);
void func_02014fac(struct UnkStruct_0201461c *a0);
void func_02014fb0(void *a0, s32 a1, s32 a2, s32 a3, s32 a4);
void func_02015308(struct Unk02015308 *a0, s32 a1, s32 a2, s32 a3);
void func_020153d4(struct Unk020153d4 *a0, struct Unk020153d4B *a1);
