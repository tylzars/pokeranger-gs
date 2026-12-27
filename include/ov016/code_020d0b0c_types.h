#pragma once

#include "types.h"

struct TouchRect {
    /* 0 */ s32 mX;
    /* 4 */ s32 mY;
    /* 8 */ s32 mWidth;
    /* c */ s32 mHeight;

    inline BOOL func_ov016_020d0b0c_inline4(s32 a, s32 b) {
        if (a >= mX && a < mX + mWidth && b >= mY && b < mY + mHeight) {
            return TRUE;
        }
        return FALSE;
    }
};
