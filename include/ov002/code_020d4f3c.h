#pragma once

#include "types.h"

struct Unkov002_020d4140_5;

struct Unk01ff8050B;
struct Unkov002_020d5d8cZ;
struct Unkov002_020ec92cX;
struct Unkov002_020ec92cY;
struct Unkov002_020ecd9cX;
struct Unkov002_020ecd9cY;
struct Unkov002_020ecd9cZ;

struct Unkov002_020d5d8cZ {
    /* 0000 */ s32 pad_00[1993];
    /* 1f24 */ s32 mUnk_1f24;
    /* 1f28 */ s32 mUnk_1f28;
};

struct Unkov002_020ec92cX {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 pad_0c[1];
    /* 10 */ struct Unkov002_020ec92cY *mUnk_10;
    /* 14 */ struct Unkov002_020ec92cY *mUnk_14;
    /* 18 */ struct Unkov002_020ec92cY *mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov002_020ec92cY {
    /* 00 */ s32 pad_00[1];
    /* 04 */ struct Unk01ff8050B **mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ s32 pad_0c[1];
    /* 10 */ s32 mUnk_10;
};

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

extern u8 data_ov002_021298dc[];

void func_ov002_020d5170(struct Unkov002_020d5d8cZ *a0, s32 a1);

struct Unkov002_020d4140_5;
void func_ov002_020d4f3c(struct Unkov002_020d4140_5 *a0);
