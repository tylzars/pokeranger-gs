#pragma once

#include "types.h"

void func_ov002_020f80a4(s32 *a0);
void func_ov002_020f80b0(s32 *a0);

struct Unkov002_02129914 {
    Unkov002_02129914() {
        func_ov002_020f80b0(&mUnk_04);
        func_ov002_020f80a4(&mUnk_00);
        func_ov002_020f80a4(&mUnk_08);
    }

    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};
