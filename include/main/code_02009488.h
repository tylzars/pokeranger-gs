#pragma once

#include "types.h"

// the loaders of each screen, by the screen number
struct Unk020a2144 {
    s32 (*mBgPltt[4])(...);
    s32 (*mObjPltt[6])(...);
    s32 (*mObj[2])(...);
    s32 (*mOam[2])(...);
    s32 (*mBgChar[16])(...);
    s32 (*mBgScr[8])(...);
    s32 (*mBgPtr[24])(...);
    s32 (*mBgPriority[16])(...);
};

extern struct Unk020a2144 data_020a2144;

void func_02009488(s32 a0);
void func_020094a4(s32 a0);
void func_020094c0(s32 a0);
void func_020094dc(s32 a0);
void func_020094f8(s32 a0, s32 a1);
void func_02009514(s32 a0);
void func_02009540(s32 a0);
