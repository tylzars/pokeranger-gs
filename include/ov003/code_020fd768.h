#pragma once

#include "types.h"

class UnkStruct_020edb9c;

struct Unkov003_020fd768 {
    /* 00 */ s32 mUnk_00;
    union {
        /* 04 */ UnkStruct_020edb9c *mUnk_04;
        /* 04 */ s32 mUnk_04_2;
    };
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

s32 func_ov003_020fd768(struct Unkov003_020fd768 *a0);
