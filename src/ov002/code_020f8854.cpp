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
    if (mSecondErclArray) {
        delete[] mSecondErclArray;
        mSecondErclArray = NULL;
    }
    if (mFirstErclArray) {
        delete[] mFirstErclArray;
        mFirstErclArray = NULL;
    }
    if (mLineData) {
        delete[] mLineData;
        mLineData = NULL;
    }
}

static inline s32 DivFixed(s32 numerator, s32 denominator) {
    return ((s64) numerator << 12) / denominator;
}

static inline void SetVec2RefValues(Vec2 &vector, s32 x, s32 y) {
    vector.mX = x;
    vector.mY = y;
}

static inline void SubVec2Into(Vec2 &result, const Vec2 &left, const Vec2 &right) {
    result.mX = left.mX - right.mX;
    result.mY = left.mY - right.mY;
}

static inline void ScaleVec2Rounded(Vec2 &result, const Vec2 &vector, s32 scale) {
    result.mX = MUL_FIXED12_ROUNDED(vector.mX, scale);
    result.mY = MUL_FIXED12_ROUNDED(vector.mY, scale);
}

static inline void AddVec2Into(Vec2 &result, const Vec2 &first, const Vec2 &second) {
    result.mX = first.mX + second.mX;
    result.mY = first.mY + second.mY;
}

static inline void CopyVector(Vec2 &result, const Vec2 &source) {
    result = source;
}

static inline s32 GetDistanceAlongLine(s32 offsetX, s32 offsetY, s32 normalX, s32 normalY) {
    return FX_Mul(offsetX, -normalY) + FX_Mul(offsetY, normalX);
}

BOOL FieldMapCollision::SweepCircle(const Vec2 *start, const Vec2 *target, s32 radius, s32 sweepFlags,
                                    Vec2 *outPosition, s32 *outFraction, Vec2 *outNormal, s32 maxSlides) {
    struct CollisionCell *cells[64];
    s32 cellCursors[64];
    struct Segment move;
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
        CopyVector(endPosition, moveTarget);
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
                if (mData->mGrid->mCells[cellIndex].mLineCount != 0) {
                    cells[cellCount] = &mData->mGrid->mCells[cellIndex];
                    cellCursors[cellCount] = cells[cellCount]->mFirstLine;
                    cellCount++;
                }
            }
        }
        Vec2 movement;
        SubVec2Into(movement, moveTarget, *start);
        if (cellCount > 0) {
            u16 *lineIndices = mData->mGrid->mLineIndices;
            while (TRUE) {
                u32 lineIndex = 0xffff;
                for (s32 j = 0; j < cellCount; j++) {
                    if (cellCursors[j] < cells[j]->mFirstLine + cells[j]->mLineCount) {
                        if (lineIndices[cellCursors[j]] < lineIndex) {
                            lineIndex = lineIndices[cellCursors[j]];
                        }
                    }
                }
                if (lineIndex == 0xffff) {
                    if (hitFraction != 0x7fffffff) {
                        Vec2 partialMove;
                        ScaleVec2Rounded(partialMove, movement, hitFraction);
                        AddVec2Into(partialMove, *start, partialMove);
                        endPosition = partialMove;
                    }
                    break;
                }
                for (s32 j = 0; j < cellCount; j++) {
                    if (lineIndex == lineIndices[cellCursors[j]]) {
                        cellCursors[j]++;
                    }
                }
                struct CollisionLine *line = &mData->mLines[lineIndex];
                if (line->mLevel > maxLineLevel) {
                    continue;
                }
                struct PointU16 *startPoint = &mData->mPoints[line->mStartPoint];
                struct PointU16 *endPoint = &mData->mPoints[line->mEndPoint];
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
                    s32 alongLine =
                        GetDistanceAlongLine(start->mX - (startPoint->mX << 12), start->mY - (startPoint->mY << 12),
                                             lineData->mNormal.mX, lineData->mNormal.mY);
                    if (alongLine >= 0 && alongLine <= lineLength) {
                        hitFraction = 0;
                        hitNormal.mX = lineData->mNormal.mX;
                        hitNormal.mY = lineData->mNormal.mY;
                    } else if (alongLine < 0 && alongLine >= -radius) {
                        Vec2 cornerA;
                        s32 fractionA;
                        Vec2 normalA;
                        SetVec2RefValues(cornerA, startPoint->mX << 12, startPoint->mY << 12);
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
                        SetVec2RefValues(cornerB, endPoint->mX << 12, endPoint->mY << 12);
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
                    s32 lineFraction = DivFixed(radius - distance, approach);
                    if (lineFraction > 0x1000) {
                        continue;
                    }
                    s32 contactAlong =
                        GetDistanceAlongLine(start->mX + FX_Mul(lineFraction, movement.mX) - (startPoint->mX << 12),
                                             start->mY + FX_Mul(lineFraction, movement.mY) - (startPoint->mY << 12),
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
                        SetVec2RefValues(cornerC, startPoint->mX << 12, startPoint->mY << 12);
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
                        SetVec2RefValues(cornerD, endPoint->mX << 12, endPoint->mY << 12);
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
        if (gTargetBlockCollisions.CollideCircle(&move, radius, 0, &shapePosition, &shapeNormal, &shapeFraction)) {
            if (shapeFraction < hitFraction) {
                Vec2 shapeMove;
                Vec2 shapeStop;
                SubVec2Into(shapeMove, move.mEnd, move.mStart);
                ScaleVec2Rounded(shapeStop, shapeMove, shapeFraction);
                AddVec2Into(shapeStop, *start, shapeStop);
                endPosition = shapeStop;
                hitFraction = shapeFraction;
                CopyVector(hitNormal, shapeNormal);
            }
        }
        move.mEnd = endPosition;
        if (sweepFlags & FIELD_SWEEP_NPC_SHAPES) {
            if (gNpcCollisions.CollideCircle(&move, radius, 0, &shapePosition, &shapeNormal, &shapeFraction)) {
                if (shapeFraction < hitFraction) {
                    Vec2 npcMove;
                    Vec2 npcStop;
                    SubVec2Into(npcMove, move.mEnd, move.mStart);
                    ScaleVec2Rounded(npcStop, npcMove, shapeFraction);
                    AddVec2Into(npcStop, *start, npcStop);
                    endPosition = npcStop;
                    hitFraction = shapeFraction;
                    CopyVector(hitNormal, shapeNormal);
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
        Vec2 slideMove;
        SetVec2RefValues(slideMove, FX_Mul(-hitNormal.mY, slide), FX_Mul(hitNormal.mX, slide));
        AddVec2Into(endPosition, *start, slideMove);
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
