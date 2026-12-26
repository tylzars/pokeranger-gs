#pragma once

#include "types.h"

class CMultiPlayQuestSelectMemberScene;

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
    void func_ov026_020de35c(struct Unkov026_020de35cX a1);
    /* 00 */ s32 pad_00[7];
    /* 1c */ struct Unkov026_020de35cZ mUnk_1c;
};

struct Unkov026_020de398 {
    void func_ov026_020de398(s32 a1);
    /* 00 */ u8 pad_00[0x60];
    /* 60 */ s32 mUnk_60;
};

struct Unkov026_020de3ac {
    void func_ov026_020de3ac(s32 a1);
    /* 00 */ u8 pad_00[0x64];
    /* 64 */ s32 mUnk_64;
};

extern s32 data_ov026_020e69c4[];
