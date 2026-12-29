#pragma once

#include "System/types.h"

struct TouchRect {
    /* 0 */ s32 mX;
    /* 4 */ s32 mY;
    /* 8 */ s32 mWidth;
    /* c */ s32 mHeight;

    inline BOOL ContainsPoint(s32 x, s32 y) {
        if (x >= mX && x < mX + mWidth && y >= mY && y < mY + mHeight) {
            return TRUE;
        }
        return FALSE;
    }
};
