#pragma once

#include "types.h"

struct Unkov003_02107494 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov003_02126564 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov003_02107494 mUnk_08[8];
};

struct Unkov003_02126550 {
    Unkov003_02126550() {}

    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ struct Unkov003_02126564 mUnk_14[10];
};

extern struct Unkov003_02126550 data_ov003_02126550;
