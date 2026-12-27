#pragma once

#include "types.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"

struct LoadedMessageFile;
struct Unkov003_02119264;
struct Unkov003_02119264 {
    Unkov003_02119264();
    void func_ov003_02119588();
    void func_ov003_0211929c(struct LoadedMessageFile *a1);
    void func_ov003_021193dc();
    void func_ov003_021193f4(s32 a1);

    /* 00 */ CBGText mUnk_00;
    /* 4c */ CBGText mUnk_4c;
    /* 98 */ struct LoadedMessageFile *mUnk_98;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ s32 mUnk_a0;
    /* a4 */ s32 mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ s32 mUnk_ac;
};
