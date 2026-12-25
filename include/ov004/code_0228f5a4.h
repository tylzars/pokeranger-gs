#pragma once

#include "types.h"

struct Unkov004_0228f640;

struct Unkov004_0228f640 {
    /* 000 */ void *mUnk_00;
    /* 004 */ u8 mUnk_04[0x600];
    /* 604 */ u8 mUnk_604;
};

void func_ov004_0228f5a4(void);

struct Bg2ScrBuffer;
struct Unkov004_022f1a74 {
    /* 0 */ struct Bg2ScrBuffer *mUnk_00;
    /* 4 */ void *mUnk_04;
    /* 8 */ void *mUnk_08;
};

extern struct Unkov004_022f1a74 gBg2ScrBuffer;
