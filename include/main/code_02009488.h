#pragma once

#include "types.h"

// loads a block to its place in video memory
typedef void (*VramLoadFunc)(const void *src, u32 offset, u32 size);

// the loaders of each screen, by the screen number
struct Unk020a2144 {
    VramLoadFunc mBgPltt[2];
    void (*mBgMosaicSize[2])(s32 h, s32 v);
    VramLoadFunc mObjPltt[2];
    void (*mObjMosaicSize[2])(s32 h, s32 v);
    s32 (*mObjCharPtr[2])(void);
    VramLoadFunc mObj[2];
    VramLoadFunc mOam[2];
    VramLoadFunc mBgChar[8];
    void *(*mBgCharPtr[8])(void);
    VramLoadFunc mBgScr[8];
    s32 (*mBgOffset[8])(s32 x, s32 y);
    void *(*mBgScrPtr[8])(void);
    void (*mBgMosaic[8])(s32 on);
    void (*mBgPriority[8])(s32 priority);
    VramLoadFunc mUnkBgScr[8];
};

extern struct Unk020a2144 data_020a2144;

void func_02009488(s32 a0);
void func_020094a4(s32 a0);
void func_020094c0(s32 a0);
void func_020094dc(s32 a0);
void func_020094f8(s32 a0, s32 a1);
void func_02009514(s32 a0);
void func_02009540(s32 a0);
