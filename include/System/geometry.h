#pragma once

#include "System/types.h"

struct CapturePokemonParam;

struct Vec2 {
#ifdef __cplusplus
    s32 LengthSquared();
    BOOL PickMoveTarget(Vec2 *origin, CapturePokemonParam *param, s32 frames, s32 speed, BOOL isWide);
#endif

    /* 0 */ s32 mX;
    /* 4 */ s32 mY;
};

struct PointS16 {
    /* 0 */ s16 mX;
    /* 2 */ s16 mY;
};

struct PointU16 {
    /* 0 */ u16 mX;
    /* 2 */ u16 mY;
};

struct PointU8 {
    /* 0 */ u8 mX;
    /* 1 */ u8 mY;
};

struct Circle {
    /* 0 */ s32 mX;
    /* 4 */ s32 mY;
    /* 8 */ s32 mRadius;
};

struct RectS32 {
    /* 0 */ s32 mX;
    /* 4 */ s32 mY;
    /* 8 */ s32 mWidth;
    /* c */ s32 mHeight;

#ifdef __cplusplus
    BOOL ContainsPoint(struct Vec2 *point) {
        if (point->mX >= mX && point->mX < mX + mWidth && point->mY >= mY && point->mY < mY + mHeight) {
            return TRUE;
        }
        return FALSE;
    }
#endif
};

struct RectS16 {
    /* 0 */ s16 mX;
    /* 2 */ s16 mY;
    /* 4 */ s16 mWidth;
    /* 6 */ s16 mHeight;
};

/* a segment: its two ends */
struct Segment {
    /* 0 */ struct Vec2 mStart;
    /* 8 */ struct Vec2 mEnd;
};
