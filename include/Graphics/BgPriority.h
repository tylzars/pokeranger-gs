#pragma once

#include "bg_numbers.h"
#include "System/types.h"

// loads a block to its place in video memory
typedef void (*VramLoadFunc)(const void *src, u32 offset, u32 size);

// display functions, indexed by screen number or by BG number
struct ScreenFuncTable {
    VramLoadFunc mBgPltt[2];
    void (*mBgMosaicSize[2])(s32 horizontal, s32 vertical);
    VramLoadFunc mObjPltt[2];
    void (*mObjMosaicSize[2])(s32 horizontal, s32 vertical);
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
    VramLoadFunc mUnusedBgScr[8];
};

extern struct ScreenFuncTable gScreenFuncs;

void SetMainBg3Priority(s32 priority);
void SetMainBg2Priority(s32 priority);
void SetMainBg1Priority(s32 priority);
void SetMainBg0Priority(s32 priority);
void SetBgPriority(s32 bgNumber, s32 priority);
void SetSubBg3Mosaic(s32 enabled);
void SetSubBg2Mosaic(s32 enabled);

void SetMainBg3Mosaic(s32 enabled);
void SetMainBg2Mosaic(s32 enabled);
void SetMainBg1Mosaic(s32 enabled);
void SetMainBg0Mosaic(s32 enabled);
s32 GetSubObjCharPtr(void);
s32 GetMainObjCharPtr(void);
void SetSubBg3Offset(s32 x, s32 y);
void SetSubBg2Offset(s32 x, s32 y);
