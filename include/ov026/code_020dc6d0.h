#pragma once

#include "types.h"

class CMultiPlayQuestSelectMemberScene;
struct Unkov026_020dce70;
struct Unkov026_020dce88;
struct Unkov026_020dcec8X;
struct Unkov026_020dcec8Y;
struct Unkov026_020dcec8Z;
struct Unkov026_020dcee8;

struct Unkov026_020dce70 {
    void func_ov026_020dce70(s32 a1);
    /* 0000 */ u8 pad_00[0x23cc];
    /* 23cc */ s32 mUnk_23cc;
};

struct Unkov026_020dce88 {
    void func_ov026_020dce88(s32 a1);
    /* 0000 */ u8 pad_00[0x23d0];
    /* 23d0 */ s32 mUnk_23d0;
    /* 23d4 */ s32 mUnk_23d4[1];
};

struct Unkov026_020dcec8Z {
    /* 0 */ s32 pad_00[4];
};

struct Unkov026_020dcec8X {
    /* 0 */ struct Unkov026_020dcec8Z mUnk_00;
};

struct Unkov026_020dcec8Y {
    void func_ov026_020dcec8(struct Unkov026_020dcec8X a1);
    /* 0000 */ s32 pad_00[2307];
    /* 240c */ struct Unkov026_020dcec8Z mUnk_240c;
};

struct Unkov026_020dcee8 {
    void func_ov026_020dcee8(s32 a1, s32 a2, s32 a3);
    /* 0000 */ u8 pad_00[0x2420];
    /* 2420 */ u8 mUnk_2420;
    /* 2421 */ u8 pad_2421[0x1];
    /* 2422 */ u16 mUnk_2422;
    /* 2424 */ u16 mUnk_2424;
};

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
