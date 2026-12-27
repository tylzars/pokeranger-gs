#include "unk_plain_types.h"
#include "ov003/code_020dca10.h"
#include "ov003/code_020e6dfc.h"
#include "ov003/code_020e71e0.h"
#include "g3_inlines.h"
#include "code_02094ec4.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204fea8.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020e6140.h"
#include "unk_virtuals.h"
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
