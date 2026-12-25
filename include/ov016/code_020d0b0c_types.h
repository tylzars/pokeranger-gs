#pragma once

#include "types.h"

struct Unk020d0b0c {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;

    inline BOOL func_ov016_020d0b0c_inline4(s32 a, s32 b) {
        if (a >= mUnk_00 && a < mUnk_00 + mUnk_08 && b >= mUnk_04 && b < mUnk_04 + mUnk_0c) {
            return TRUE;
        }
        return FALSE;
    }
};
