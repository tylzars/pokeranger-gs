#pragma once

#include "unk_plain_types.h"
#include "types.h"

struct Unkov003_02126564 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk0200da64C mUnk_08[8];
};

struct Unk020031ac;
struct Unkov003_02126550 {
    void func_ov003_0211671c();
    void func_ov003_02116774(s32 a1, s32 a2, s32 a3, s32 a4, Unk020031ac a5);
    Unkov003_02126550() {}

    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ struct Unkov003_02126564 mUnk_14[10];
};

extern struct Unkov003_02126550 data_ov003_02126550;
