#pragma once

struct UnkStruct_0200ab40;
#include "types.h"

struct Unk02019e3c_2;
struct Unk02019d7c_2;
struct Unk02019d1c_2;
struct Unk02019c38;
struct Unk02019218;
struct Unk01ff8050B;
struct Unk0201973c;
struct Unk02019b54Z;
struct Unk02019ba4;
struct Unk02019bec;
struct Unk02019d1c;
struct Unk02019d7c;
struct Unk02019dd4;
struct Unk02019dd4C;

struct Unk02019ba4 {
    /* 00 */ u8 pad_00[0x5c];
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 *mUnk_60;
};

struct Unk02019bec {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x34];
    /* 64 */ void *mUnk_64;
};

struct Unk02019dd4 {
    /* 00 */ u8 pad_00[0x5c];
    /* 5c */ s32 mUnk_5c;
    /* 60 */ struct Unk02019dd4C **mUnk_60;
};

struct Unk02019dd4C {
    /* 00 */ struct Unk01ff8050B *mUnk_00;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ s32 mUnk_10;
};

extern s32 data_020a2ab8[];
extern s32 data_020a2bec[];

void func_02019218(struct Unk02019218 *a0, s32 a1, UnkStruct_0200ab40 *a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
struct UnkStruct_0200ab40 *func_02019348(struct Unk0201973c *a0, s32 a1, u32 a2, s32 a3, s32 a4, s32 a5, s32 a6,
                                         s32 a7);
s32 func_0201973c(struct Unk0201973c *a0);
s32 func_02019abc(s32 a0);
s32 func_02019b08(s32 a0);
void *func_02019b88(void *a0);
void func_02019ba4(struct Unk02019ba4 *a0, u32 a1);
void func_02019bec(struct Unk02019bec *a0);
void func_0201a3c8(struct Unk02019bec *a0, u16 *a1);
void func_02019c38(struct Unk02019c38 *a0);
void func_02019d1c(struct Unk02019d1c_2 *a0, s32 a1);
void func_02019d7c(struct Unk02019d7c_2 *a0);
void func_02019dd4(struct Unk02019dd4 *a0);
void func_02019e3c(struct Unk02019e3c_2 *a0);
