#pragma once

#include "types.h"

struct Unkov026_020e2cb0;
struct Unkov026_020e2cb0Y;
class CMultiPlayQuestResultScene;
struct Unkov026_020e2d64;
struct Unkov026_020e2d64Z;
struct Unkov026_020e2d6cX;
struct Unkov026_020e2d6cY;
struct Unkov026_020e2d6cZ;

struct Unkov026_020e2d64 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov026_020e2d64Z {
    /* 00 */ s32 pad_00[8];
    /* 20 */ struct Unkov026_020e2d64 mUnk_20;
};

struct Unkov026_020e2d6cZ {
    /* 0 */ s32 pad_00[16];
};

struct Unkov026_020e2d6cX {
    /* 0 */ struct Unkov026_020e2d6cZ mUnk_00;
};

struct Unkov026_020e2d6cY {
    /* 00 */ s32 pad_00[8];
    /* 20 */ struct Unkov026_020e2d6cZ mUnk_20;
};

void func_ov026_020e2c94(s32 a0);
void func_ov026_020e2cb0(struct Unkov026_020e2cb0Y *a0, s32 a1, s32 *a2, s32 a3);
void func_ov026_020e2d60(s32 a0);
struct Unkov026_020e2d64 *func_ov026_020e2d64(struct Unkov026_020e2d64Z *a0);
void func_ov026_020e2d6c(struct Unkov026_020e2d6cY *a0, struct Unkov026_020e2d6cX a1);
s32 func_ov026_020e2da8(s32 *a0);
void func_ov026_020e3294(struct Unkov026_020e2cb0 *a0);
void func_ov026_020e3550(s32 a0, s32 a1, s32 a2, s32 a3);
