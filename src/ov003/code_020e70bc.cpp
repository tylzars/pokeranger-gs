#include "unk_plain_types.h"
#include "ov003/code_020dca10.h"
#include "ov003/code_020e6dfc.h"
#include "fx_mtx44.h"

BOOL IsCrossNotPositive(Segment segment, struct Vec2 point) {
    s32 startY;
    s32 startX;
    s32 dirX;
    s32 pointY;
    BOOL isNotPositive;
    s32 dirY;
    s32 pointX;

    startY = segment.mStart.mY;
    startX = segment.mStart.mX;
    dirX = segment.mEnd.mX - startX;
    pointY = point.mY - startY;
    isNotPositive = FALSE;
    dirY = segment.mEnd.mY - startY;
    pointX = point.mX - startX;
    if (FX_Mul(dirX, pointY) - FX_Mul(dirY, pointX) <= 0) {
        isNotPositive = TRUE;
    }
    return isNotPositive;
}

BOOL DoesLeftRayIntersectSegment(struct Vec2 point, Segment segment) {
    if ((point.mY <= segment.mStart.mY) != (point.mY <= segment.mEnd.mY)) {
        struct Vec2 leftPoint;

        leftPoint.mX = point.mX - 0x100000;
        leftPoint.mY = point.mY;
        if (IsCrossNotPositive(segment, point) != IsCrossNotPositive(segment, leftPoint)) {
            return TRUE;
        }
    }
    return FALSE;
}
