#pragma once

#include "types.h"
#include "ov002/code_020d6408_types.h"

struct Unkov002_02105514;
struct Unkov002_021057e0;

struct Unkov002_02105514 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x24];
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
};

struct Unkov002_021057e0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x24];
    /* 40 */ void *mUnk_40;
};

struct Unkov002_02105514 *func_ov002_02105514(struct Unkov002_02105514 *a0);
struct Unkov002_021057e0 *func_ov002_0210557c(struct Unkov002_021057e0 *a0);
