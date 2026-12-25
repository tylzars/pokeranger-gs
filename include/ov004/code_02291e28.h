#pragma once

#include "ov004/edit_keyboard_create.h"
#include "types.h"

struct Unkov004_02291d98Z;
struct Unkov004_02296af4Y;
struct Unkov004_022f1a9cB;

struct Unkov004_022f1a9cB {
    /* 00 */ OamRange *mUnk_00;
    /* 04 */ OamRange *mUnk_04;
    /* 08 */ OamRange *mUnk_08[2];
    /* 10 */ struct Unkov004_02296af4Y *mUnk_10;
    /* 14 */ TaskEntry *mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ s8 mUnk_1a;
    /* 1b */ s8 mUnk_1b;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 mUnk_1d;
    /* 1e */ u8 mUnk_1e;
};

extern const u8 data_ov004_022afdd8[];
extern const char data_ov004_022afde0[];
extern u8 data_ov004_022afe30[];
extern const u16 data_ov004_022afe3a[];
extern const u8 data_ov004_022afe56[5][2];
extern const u16 data_ov004_022afe74[][2];
extern const u8 data_ov004_022afee4[];
extern const u8 data_ov004_022afeec[];
extern struct Unkov004_022f1a9cB *gMessageBox;

void func_ov004_02291e28(struct Unkov004_02291d98Z *a0);
void func_ov004_02291f80(struct Unkov004_02291d98Z *a0);
void func_ov004_0229208c(TaskEntry *a0, void *a1);
void func_ov004_022921c8(u32 a0, s32 a1, u8 a2, u32 a3, u32 a4);
