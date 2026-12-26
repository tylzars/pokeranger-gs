#pragma once

#include "types.h"

struct Unk01ff8050B;
struct Unkov002_020ecd9cX;
struct Unkov002_020ecd9cY;
struct Unkov002_020ecd9cZ;

struct Unkov002_020ecd9cX {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 pad_0c[1];
    /* 10 */ struct Unkov002_020ecd9cY *mUnk_10;
};

struct Unkov002_020ecd9cY {
    /* 0 */ s32 pad_00[1];
    /* 4 */ struct Unkov002_020ecd9cZ **mUnk_04;
    /* 8 */ void *mUnk_08;
};

struct Unkov002_020ecd9cZ {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
};

extern class Unkov002_020ecc38 data_ov002_021298dc;
