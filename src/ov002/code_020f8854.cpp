#include "unk_plain_types.h"
#include "ov002/code_020f80d0.h"
#include "ov002/code_020f88ac.h"
#include "code_02094ec4.h"
#include "fixed_arctangent.h"
#include "fixed_vector_math.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "main/code_02004774.h"
#include "main/code_02012fe8.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020d6408.h"
#include "fx_mtx44.h"

FieldMapCollision::~FieldMapCollision() {
    if (mUnk_34) {
        delete[] mUnk_34;
        mUnk_34 = NULL;
    }
    if (mUnk_30) {
        delete[] mUnk_30;
        mUnk_30 = NULL;
    }
    if (mLineData) {
        delete[] mLineData;
        mLineData = NULL;
    }
}

static inline s32 SweepCircle_inline(s32 a, s32 b) {
    return ((s64) a << 12) / b;
}

static inline void SweepCircle_inline3(Vec2 &c, s32 a, s32 b) {
    c.mX = a;
    c.mY = b;
}

static inline void SweepCircle_inline4(Vec2 &c, const Vec2 &a, const Vec2 &b) {
    c.mX = a.mX - b.mX;
    c.mY = a.mY - b.mY;
}

static inline void SweepCircle_inline5(Vec2 &c, const Vec2 &a, s32 b) {
    c.mX = MUL_FIXED12_ROUNDED(a.mX, b);
    c.mY = MUL_FIXED12_ROUNDED(a.mY, b);
}

static inline void SweepCircle_inline6(Vec2 &c, const Vec2 &a, const Vec2 &b) {
    c.mX = a.mX + b.mX;
    c.mY = a.mY + b.mY;
}

static inline void SweepCircle_inline7(Vec2 &c, const Vec2 &a) {
    c = a;
}

static inline s32 SweepCircle_inline8(s32 a, s32 b, s32 c, s32 d) {
    return FX_Mul(a, -d) + FX_Mul(b, c);
}

BOOL FieldMapCollision::SweepCircle(const Vec2 *start, const Vec2 *target, s32 radius, s32 sweepFlags,
                                    Vec2 *outPosition, s32 *outFraction, Vec2 *outNormal, s32 maxSlides) {
    struct UnkU16x2 *cells[64];
    s32 cellCursors[64];
    struct FieldCollisionSegment move;
    Vec2 endPosition;
    Vec2 hitNormal;
    BOOL hasHit;
    s32 hitFraction;
    s32 maxLineLevel;
    s32 i;
// Moves a circle from start toward target, sliding along what it meets at most maxSlides times.

    if (start->mX == target->mX && start->mY == target->mY) {
        return FALSE;
    }
    maxLineLevel = 3;
    if (sweepFlags & FIELD_SWEEP_MAX_LEVEL_1) {
        maxLineLevel = 1;
    } else if (sweepFlags & FIELD_SWEEP_MAX_LEVEL_2) {
        maxLineLevel = 2;
    }
    Vec2 moveTarget = *target;
    hasHit = FALSE;
    hitFraction = 0x7fffffff;
    gTargetBlockCollisions.ClearHitFlags();
    gNpcCollisions.ClearHitFlags();
    for (i = 0; i < maxSlides; i++) {
        s32 boxLeft, boxRight, boxTop, boxBottom;
        s32 cellCount;
        SweepCircle_inline7(endPosition, moveTarget);
        if (start->mX <= moveTarget.mX) {
            boxLeft = start->mX - radius;
            boxRight = moveTarget.mX + radius;
        } else {
            boxLeft = moveTarget.mX - radius;
            boxRight = start->mX + radius;
        }
        if (start->mY <= moveTarget.mY) {
            boxTop = start->mY - radius;
            boxBottom = moveTarget.mY + radius;
        } else {
            boxTop = moveTarget.mY - radius;
            boxBottom = start->mY + radius;
        }
        mMinCellX = boxLeft >> mData->mCellShift >> 12;
        mMinCellY = boxTop >> mData->mCellShift >> 12;
        mMaxCellX = boxRight >> mData->mCellShift >> 12;
        mMaxCellY = boxBottom >> mData->mCellShift >> 12;
        hitFraction = 0x7fffffff;
        cellCount = 0;
        for (s32 y = mMinCellY; y <= mMaxCellY; y++) {
            for (s32 x = mMinCellX; x <= mMaxCellX; x++) {
                s32 cellIndex = GetCellIndex(x, y);
                if (mData->mGrid->mCells[cellIndex].mUnk_00 != 0) {
                    cells[cellCount] = &mData->mGrid->mCells[cellIndex];
                    cellCursors[cellCount] = cells[cellCount]->mUnk_02;
                    cellCount++;
                }
            }
        }
        Vec2 movement;
        SweepCircle_inline4(movement, moveTarget, *start);
        if (cellCount > 0) {
            u16 *lineIndices = mData->mGrid->mLineIndices;
            while (TRUE) {
                u32 lineIndex = 0xffff;
                for (s32 j = 0; j < cellCount; j++) {
                    if (cellCursors[j] < cells[j]->mUnk_02 + cells[j]->mUnk_00) {
                        if (lineIndices[cellCursors[j]] < lineIndex) {
                            lineIndex = lineIndices[cellCursors[j]];
                        }
                    }
                }
                if (lineIndex == 0xffff) {
                    if (hitFraction != 0x7fffffff) {
                        Vec2 u;
                        SweepCircle_inline5(u, movement, hitFraction);
                        SweepCircle_inline6(u, *start, u);
                        endPosition = u;
                    }
                    break;
                }
                for (s32 j = 0; j < cellCount; j++) {
                    if (lineIndex == lineIndices[cellCursors[j]]) {
                        cellCursors[j]++;
                    }
                }
                struct UnkU16x3 *line = &mData->mLines[lineIndex];
                if (line->mUnk_04 > maxLineLevel) {
                    continue;
                }
                struct UnkU16x2 *startPoint = &mData->mPoints[line->mUnk_00];
                struct UnkU16x2 *endPoint = &mData->mPoints[line->mUnk_02];
                struct FieldCollisionLine *lineData = &mLineData[lineIndex];
                s32 lineLength = lineData->mLength;
                s32 distance = FX_Mul(lineData->mNormal.mX, start->mX) + FX_Mul(lineData->mNormal.mY, start->mY) -
                               lineData->mNormalOffset;
                if (distance <= radius) {
                    if (distance < 0) {
                        continue;
                    }
                    if (FX_Mul(lineData->mNormal.mX, movement.mX) + FX_Mul(lineData->mNormal.mY, movement.mY) >= -4) {
                        continue;
                    }
                    s32 alongLine = SweepCircle_inline8(start->mX - (startPoint->mUnk_00 << 12),
                                                        start->mY - (startPoint->mUnk_02 << 12), lineData->mNormal.mX,
                                                        lineData->mNormal.mY);
                    if (alongLine >= 0 && alongLine <= lineLength) {
                        hitFraction = 0;
                        hitNormal.mX = lineData->mNormal.mX;
                        hitNormal.mY = lineData->mNormal.mY;
                    } else if (alongLine < 0 && alongLine >= -radius) {
                        Vec2 cornerA;
                        s32 fractionA;
                        Vec2 normalA;
                        SweepCircle_inline3(cornerA, startPoint->mUnk_00 << 12, startPoint->mUnk_02 << 12);
                        if (SweepCircleToPoint(&cornerA, (Vec2 *) start, radius, &movement, &fractionA, &normalA)) {
                            if (fractionA < hitFraction) {
                                hitFraction = fractionA;
                                hitNormal = normalA;
                            }
                        }
                    } else if (alongLine > lineLength && alongLine <= lineLength + radius) {
                        Vec2 cornerB;
                        s32 fractionB;
                        Vec2 normalB;
                        SweepCircle_inline3(cornerB, endPoint->mUnk_00 << 12, endPoint->mUnk_02 << 12);
                        if (SweepCircleToPoint(&cornerB, (Vec2 *) start, radius, &movement, &fractionB, &normalB)) {
                            if (fractionB < hitFraction) {
                                hitFraction = fractionB;
                                hitNormal = normalB;
                            }
                        }
                    }
                } else {
                    s32 approach =
                        FX_Mul(lineData->mNormal.mX, movement.mX) + FX_Mul(lineData->mNormal.mY, movement.mY);
                    if (approach >= -4) {
                        continue;
                    }
                    s32 lineFraction = SweepCircle_inline(radius - distance, approach);
                    if (lineFraction > 0x1000) {
                        continue;
                    }
                    s32 contactAlong =
                        SweepCircle_inline8(start->mX + FX_Mul(lineFraction, movement.mX) - (startPoint->mUnk_00 << 12),
                                            start->mY + FX_Mul(lineFraction, movement.mY) - (startPoint->mUnk_02 << 12),
                                            lineData->mNormal.mX, lineData->mNormal.mY);
                    if (contactAlong >= 0 && contactAlong <= lineLength) {
                        if (lineFraction < hitFraction) {
                            hitFraction = lineFraction;
                            hitNormal = lineData->mNormal;
                        }
                    } else if (contactAlong < 0 && contactAlong >= -radius) {
                        Vec2 cornerC;
                        s32 fractionC;
                        Vec2 normalC;
                        SweepCircle_inline3(cornerC, startPoint->mUnk_00 << 12, startPoint->mUnk_02 << 12);
                        if (SweepCircleToPoint(&cornerC, (Vec2 *) start, radius, &movement, &fractionC, &normalC)) {
                            if (fractionC < hitFraction) {
                                hitFraction = fractionC;
                                hitNormal = normalC;
                            }
                        }
                    } else if (contactAlong > lineLength && contactAlong <= lineLength + radius) {
                        Vec2 cornerD;
                        s32 fractionD;
                        Vec2 normalD;
                        SweepCircle_inline3(cornerD, endPoint->mUnk_00 << 12, endPoint->mUnk_02 << 12);
                        if (SweepCircleToPoint(&cornerD, (Vec2 *) start, radius, &movement, &fractionD, &normalD)) {
                            if (fractionD < hitFraction) {
                                hitFraction = fractionD;
                                hitNormal = normalD;
                            }
                        }
                    }
                }
            }
        }
        Vec2 shapePosition;
        Vec2 shapeNormal;
        s32 shapeFraction;
        move.mStart = *start;
        move.mEnd = endPosition;
        if (gTargetBlockCollisions.CollideCircle((UnkS32x4 *) &move, radius, 0, &shapePosition,
                                                 (UnkS32x4 *) &shapeNormal, &shapeFraction)) {
            if (shapeFraction < hitFraction) {
                Vec2 w;
                Vec2 u;
                SweepCircle_inline4(w, move.mEnd, move.mStart);
                SweepCircle_inline5(u, w, shapeFraction);
                SweepCircle_inline6(u, *start, u);
                endPosition = u;
                hitFraction = shapeFraction;
                SweepCircle_inline7(hitNormal, shapeNormal);
            }
        }
        move.mEnd = endPosition;
        if (sweepFlags & FIELD_SWEEP_NPC_SHAPES) {
            if (gNpcCollisions.CollideCircle((UnkS32x4 *) &move, radius, 0, &shapePosition, (UnkS32x4 *) &shapeNormal,
                                             &shapeFraction)) {
                if (shapeFraction < hitFraction) {
                    Vec2 w;
                    Vec2 u;
                    SweepCircle_inline4(w, move.mEnd, move.mStart);
                    SweepCircle_inline5(u, w, shapeFraction);
                    SweepCircle_inline6(u, *start, u);
                    endPosition = u;
                    hitFraction = shapeFraction;
                    SweepCircle_inline7(hitNormal, shapeNormal);
                }
            }
        }
        if (hitFraction > 0x800) {
            hasHit = hasHit || hitFraction != 0x7fffffff;
            break;
        }
        hasHit = TRUE;
        s32 slide = FX_Mul(-hitNormal.mY, movement.mX) + FX_Mul(hitNormal.mX, movement.mY);
        if (slide == 0) {
            break;
        }
        Vec2 w;
        SweepCircle_inline3(w, FX_Mul(-hitNormal.mY, slide), FX_Mul(hitNormal.mX, slide));
        SweepCircle_inline6(endPosition, *start, w);
        moveTarget = endPosition;
    }
    if (hasHit) {
        if (outPosition != NULL) {
            if (hitFraction < 0x800) {
                hitFraction = 0;
                *outPosition = *start;
            } else {
                *outPosition = endPosition;
            }
        }
        if (outFraction != NULL) {
            *outFraction = hitFraction;
        }
        if (outNormal != NULL) {
            *outNormal = hitNormal;
        }
        return TRUE;
    }
    return FALSE;
}
