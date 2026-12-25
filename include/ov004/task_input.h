#pragma once

#include "types.h"

// A rectangle given by its position and size.
typedef struct OriginSizeRect {
    /* 00 */ u16 mX;
    /* 02 */ u16 mY;
    /* 04 */ u16 mWidth;
    /* 06 */ u16 mHeight;
} OriginSizeRect;

#ifdef __cplusplus
extern "C" {
#endif

BOOL IsTouchPressedInOriginSizeRect(const OriginSizeRect *originSizeRect);

#ifdef __cplusplus
}
#endif
