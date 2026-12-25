#pragma once

#include "types.h"

struct Unkov026_020de35cX;
struct Unkov026_020de35cY;
struct Unkov026_020de35cZ;
struct Unkov026_020de398;
struct Unkov026_020de3ac;
class CMultiPlayCaptureInfo;

struct Unkov026_020de35cZ {
    /* 0 */ s32 pad_00[16];
};

struct Unkov026_020de35cX {
    /* 0 */ struct Unkov026_020de35cZ mUnk_00;
};

struct Unkov026_020de35cY {
    /* 00 */ s32 pad_00[7];
    /* 1c */ struct Unkov026_020de35cZ mUnk_1c;
};

struct Unkov026_020de398 {
    /* 00 */ u8 pad_00[0x60];
    /* 60 */ s32 mUnk_60;
};

struct Unkov026_020de3ac {
    /* 00 */ u8 pad_00[0x64];
    /* 64 */ s32 mUnk_64;
};

extern s32 data_ov026_020e69c4[];
extern char data_ov026_020e6a74[];
extern char data_ov026_020e6a84[];
extern char data_ov026_020e6a94[];
extern char data_ov026_020e6a98[];
extern char data_ov026_020e6a9c[];
extern char data_ov026_020e6aac[];
extern char data_ov026_020e6ab8[];
extern char data_ov026_020e6abc[];

void func_ov026_020de358(CMultiPlayCaptureInfo *a0);
void func_ov026_020de35c(struct Unkov026_020de35cY *a0, struct Unkov026_020de35cX a1);
void func_ov026_020de398(struct Unkov026_020de398 *a0, s32 a1);
void func_ov026_020de3ac(struct Unkov026_020de3ac *a0, s32 a1);
s32 func_ov026_020de3b4(s32 a0);
void func_ov026_020de3d0(void *a0);
