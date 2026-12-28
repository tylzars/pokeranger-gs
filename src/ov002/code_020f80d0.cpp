#include "unk_plain_types.h"
#include "ov002/code_02120384.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020f80d0.h"
#include "fixed_vector_math.h"
#include "main/code_02003060.h"
#include "main/code_02000b98.h"
#include "main/code_020023ac.h"
#include "main/code_0200c14c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02010668.h"
#include "code_02074a94.h"
#include "code_02079d64.h"
#include "code_020680f0.h"
#include "screen_data_unpack.h"

FieldCollisionList::FieldCollisionList() {
    mFirst = NULL;
}

FieldCollisionListTwin::FieldCollisionListTwin() {
    mFirst = NULL;
}

void FieldCollisionList::AddShape(struct FieldCollisionShape *shape) {
    if (shape) {
        shape->mNext = mFirst;
        mFirst = shape;
    }
}

FieldCollisionListTwin gTargetAreaCollisions;
FieldCollisionList gTargetBlockCollisions;
FieldCollisionList gNpcCollisions;

BOOL FieldCollisionList::CollideCircle(struct Segment *segment, s32 radius, s32 actorAddress, struct Vec2 *outPosition,
                                       struct Vec2 *outNormal, s32 *outFraction) {
    struct FieldCollisionShape *shape;
    s32 circleRadius;
    CFieldActor *fieldActor;
    struct Circle *circlePtr;
    BOOL hit;
    s32 startX;
    s32 startY;
    s32 fractionX;
    s32 fractionY;
    s32 capStartX;
    s32 capStartY;
    s32 capFractionX;
    s32 capFractionY;
    IFieldCollisionListener *oldListener;
    IFieldCollisionListener *listener;
    s32 contactState;
    struct Vec2 rectPosition;
    struct Vec2 capsulePosition;
    struct Circle circle;

    circleRadius = radius;
    fieldActor = (CFieldActor *) actorAddress;
    for (shape = mFirst; shape; shape = shape->mNext) {
        BOOL isEnabled = (shape->mFlags & FIELD_SHAPE_ENABLED) != 0;
        if (isEnabled != 0) {
            BOOL isAlreadyHit = (shape->mFlags & FIELD_SHAPE_HIT) != 0;
            if (isAlreadyHit == 0) {
                circle.mX = segment->mEnd.mX;
                circle.mY = segment->mEnd.mY;
                circle.mRadius = circleRadius;
                circlePtr = &circle;
                if (shape->mIsCapsule == FALSE) {
                    if (outPosition || outFraction) {
                        hit = CollideCircleRect(circlePtr, &shape->mRect, &rectPosition, outNormal);
                    } else {
                        hit = CollideCircleRect(circlePtr, &shape->mRect, NULL, outNormal);
                    }
                    if (hit != 0) {
                        if (outPosition) {
                            outPosition->mX = rectPosition.mX;
                            outPosition->mY = rectPosition.mY;
                        }
                        if (outFraction) {
                            startX = segment->mStart.mX;
                            startY = segment->mStart.mY;
                            fractionX = (((s64) (rectPosition.mX - startX) << 0xc) / (segment->mEnd.mX - startX));
                            fractionY = (((s64) (rectPosition.mY - startY) << 0xc) / (segment->mEnd.mY - startY));
                            if (fractionX <= 0 || fractionY <= 0) {
                                *outFraction = 0;
                            } else {
                                if (fractionX >= fractionY) {
                                    fractionX = fractionY;
                                }
                                *outFraction = fractionX;
                            }
                        }
                    }
                } else {
                    if (outPosition || outFraction) {
                        hit = CollideCircleCapsule(circlePtr, &shape->mRect, &capsulePosition, outNormal);
                    } else {
                        hit = CollideCircleCapsule(circlePtr, &shape->mRect, NULL, outNormal);
                    }
                    if (hit != 0) {
                        if (outPosition) {
                            outPosition->mX = capsulePosition.mX;
                            outPosition->mY = capsulePosition.mY;
                        }
                        if (outFraction) {
                            capStartX = segment->mStart.mX;
                            capStartY = segment->mStart.mY;
                            capFractionX =
                                (((s64) (capsulePosition.mX - capStartX) << 0xc) / (segment->mEnd.mX - capStartX));
                            capFractionY =
                                (((s64) (capsulePosition.mY - capStartY) << 0xc) / (segment->mEnd.mY - capStartY));
                            if (capFractionX <= 0 || capFractionY <= 0) {
                                *outFraction = 0;
                            } else {
                                if (capFractionX >= capFractionY) {
                                    capFractionX = capFractionY;
                                }
                                *outFraction = capFractionX;
                            }
                        }
                    }
                }
                if (hit != 0) {
                    listener = shape->mListener;
                    BOOL isNewContact = (shape->mFlags & FIELD_SHAPE_TOUCHING) == 0;
                    contactState = isNewContact != 0;
                    shape->mFlags = shape->mFlags | FIELD_SHAPE_TOUCHING;
                    if (listener && fieldActor != NULL) {
                        listener->OnCollision(fieldActor, contactState);
                    }
                    shape->mFlags = shape->mFlags | FIELD_SHAPE_HIT;
                    return TRUE;
                }
                BOOL wasTouching = (shape->mFlags & FIELD_SHAPE_TOUCHING) != 0;
                if (wasTouching != 0) {
                    oldListener = shape->mListener;
                    if (oldListener && fieldActor != NULL) {
                        oldListener->OnCollision(fieldActor, 2);
                    }
                    shape->mFlags = shape->mFlags & ~FIELD_SHAPE_TOUCHING;
                }
            }
        }
    }
    return FALSE;
}

static inline s32 GetVectorLength(struct Vec2 vector) {
    return ComputeApproxLength(vector.mX, vector.mY);
}

BOOL FieldCollisionList::PushCircleOut(struct Vec2 *position, s32 radius, struct Vec2 *outPosition) {
    BOOL hit = FALSE;
    if (outPosition) {
        struct Vec2 contactPosition;
        struct Vec2 normalSum;
        struct Vec2 normal;
        struct Circle circle;
        circle.mX = position->mX;
        circle.mY = position->mY;
        normalSum.mX = 0;
        normalSum.mY = 0;
        circle.mRadius = radius;
        for (struct FieldCollisionShape *shape = mFirst; shape; shape = shape->mNext) {
            BOOL isEnabled = (shape->mFlags & FIELD_SHAPE_ENABLED) != 0;
            if (isEnabled != 0) {
                BOOL overlaps = shape->mIsCapsule == FALSE
                                    ? CollideCircleRect(&circle, &shape->mRect, &contactPosition, &normal)
                                    : CollideCircleCapsule(&circle, &shape->mRect, &contactPosition, &normal);
                if (overlaps != 0) {
                    hit = TRUE;
                    normalSum.mX = normalSum.mX + normal.mX;
                    normalSum.mY = normalSum.mY + normal.mY;
                }
            }
        }
        if (hit != 0) {
            s32 len = GetVectorLength(normalSum);
            if (len > 0) {
                normalSum.mX = (((s64) normalSum.mX << 0xc) / len);
                normalSum.mY = (((s64) normalSum.mY << 0xc) / len);
                s32 ny = circle.mY + normalSum.mY;
                outPosition->mX = circle.mX + normalSum.mX;
                outPosition->mY = ny;
            } else {
                outPosition->mX = circle.mX;
                outPosition->mY = circle.mY;
            }
        } else {
            outPosition->mX = circle.mX;
            outPosition->mY = circle.mY;
        }
    }
    return hit;
}

void FieldCollisionList::ClearHitFlags() {
    struct FieldCollisionShape *shape;

    shape = mFirst;
    if (!shape) {
        return;
    }
    do {
        shape->mFlags = shape->mFlags & ~FIELD_SHAPE_HIT;
        shape = shape->mNext;
    } while (shape);
}

FieldMapCollision *CreateFieldMapCollision(s32 address, s32 fileSize) {
    u32 fileEnd;
    struct FieldCollisionData *collisionData;
    struct FieldCollisionBlock *erclBlock;

    collisionData = (struct FieldCollisionData *) address;
    collisionData->mPoints = OFFSET_PTR(struct PointU16, collisionData->mPoints, address);
    fileEnd = address + fileSize;
    collisionData->mLines = OFFSET_PTR(struct CollisionLine, collisionData->mLines, address);
    struct FieldCollisionGrid *grid = OFFSET_PTR(struct FieldCollisionGrid, collisionData->mGrid, address);
    collisionData->mGrid = grid;
    grid->mCells = OFFSET_PTR(struct CollisionCell, grid->mCells, address);
    grid->mLineIndices = OFFSET_PTR(u16, grid->mLineIndices, address);
    address += collisionData->mSize;
    struct FieldCollisionBlock *obclBlock = (struct FieldCollisionBlock *) address;
    if (address >= fileEnd || obclBlock->mMagic != FIELD_COLLISION_OBCL_TAG) {
        obclBlock = NULL;
    } else {
        obclBlock->mFirstOffset += address;
        obclBlock->mSecondOffset += address;
        obclBlock->mThirdOffset += address;
        address += obclBlock->mSize;
    }
    erclBlock = (struct FieldCollisionBlock *) address;
    if (address >= fileEnd || erclBlock->mMagic != FIELD_COLLISION_ERCL_TAG) {
        erclBlock = NULL;
    } else {
        erclBlock->mFirstOffset += address;
        erclBlock->mSecondOffset += address;
        erclBlock->mThirdOffset += address;
    }
    return new FieldMapCollision(collisionData, obclBlock, erclBlock);
}

FieldMapCollision::FieldMapCollision(struct FieldCollisionData *data, struct FieldCollisionBlock *obclBlock,
                                     struct FieldCollisionBlock *erclBlock) {
    u32 i;

    mData = data;
    mObclBlock = obclBlock;
    mErclBlock = erclBlock;
    mLineData = NULL;
    mUnused38 = 0;
    if (data) {
        mCellTableSize = data->mGrid->mCellTableSize;
        mHashFactorX = data->mGrid->mHashFactorX;
        mHashFactorY = data->mGrid->mHashFactorY;
        if (data->mLineCount != 0) {
            mLineData = (struct FieldCollisionLine *) new FieldCollisionLineInit[data->mLineCount];
            for (i = 0; i < data->mLineCount; i++) {
                struct PointU16 *points = data->mPoints;
                struct PointU16 *startPoint = &points[data->mLines[i].mStartPoint];
                struct PointU16 *endPoint = &points[data->mLines[i].mEndPoint];
                s32 dx = endPoint->mX - startPoint->mX;
                s32 dy = endPoint->mY - startPoint->mY;
                s32 angleIndex = FX_Atan2Idx(dy, dx) >> 4;
                s32 normalX = FX_SinCosTable_[angleIndex * 2];
                s32 normalY = -FX_SinCosTable_[angleIndex * 2 + 1];
                s32 normalOffset = startPoint->mX * normalX + startPoint->mY * normalY;
                s32 length = FX_Sqrt(dx * dx + dy * dy << 0xc);
                struct FieldCollisionLine *lineData = &mLineData[i];
                lineData->mNormal.mX = normalX;
                lineData->mNormal.mY = normalY;
                lineData->mNormalOffset = normalOffset;
                lineData->mLength = length;
            }
        }
    }
    if (mErclBlock != NULL) {
        mErclCount = 2;
        mFirstErclArray = new s32[mErclCount];
        MI_CpuFill8(mFirstErclArray, 0, mErclCount * 4);
        mSecondErclArray = new s32[mErclCount];
        MI_CpuFill8(mSecondErclArray, 0, mErclCount * 4);
    } else {
        mErclCount = 0;
        mFirstErclArray = NULL;
        mSecondErclArray = NULL;
    }
}

FieldCollisionLineInit::FieldCollisionLineInit() {}
