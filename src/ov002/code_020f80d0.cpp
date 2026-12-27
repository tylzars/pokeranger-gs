#include "unk_plain_types.h"
#include "ov002/code_02120384.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_020d6408_types.h"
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

FieldCollisionList::FieldCollisionList() {
    mFirst = NULL;
}

FieldCollisionListTwin::FieldCollisionListTwin() {
    mFirst = NULL;
}

void FieldCollisionList::AddShape(struct Unkov002_020f83c4D *shape) {
    if (shape) {
        shape->mUnk_00 = mFirst;
        mFirst = shape;
    }
}

FieldCollisionListTwin gTargetAreaCollisions;
FieldCollisionList gTargetBlockCollisions;
FieldCollisionList gNpcCollisions;

BOOL FieldCollisionList::CollideCircle(struct UnkS32x4 *segment, s32 radius, s32 actorAddress, struct Vec2 *outPosition,
                                       struct UnkS32x4 *outNormal, s32 *outFraction) {
    struct Unkov002_020f83c4D *shape;
    s32 circleRadius;
    CFieldActor *fieldActor;
    struct Vec3 *circlePtr;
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
    struct Vec3 circle;

    circleRadius = radius;
    fieldActor = (CFieldActor *) actorAddress;
    for (shape = mFirst; shape; shape = shape->mUnk_00) {
        BOOL isEnabled = (shape->mUnk_18 & FIELD_SHAPE_ENABLED) != 0;
        if (isEnabled != 0) {
            BOOL isAlreadyHit = (shape->mUnk_18 & FIELD_SHAPE_HIT) != 0;
            if (isAlreadyHit == 0) {
                circle.x = segment->mUnk_08;
                circle.y = segment->mUnk_0c;
                circle.z = circleRadius;
                circlePtr = &circle;
                if (shape->mUnk_1c == 0) {
                    if (outPosition || outFraction) {
                        hit = CollideCircleRect(circlePtr, &shape->mUnk_08, &rectPosition, outNormal);
                    } else {
                        hit = CollideCircleRect(circlePtr, &shape->mUnk_08, NULL, outNormal);
                    }
                    if (hit != 0) {
                        if (outPosition) {
                            outPosition->mX = rectPosition.mX;
                            outPosition->mY = rectPosition.mY;
                        }
                        if (outFraction) {
                            startX = segment->mUnk_00;
                            startY = segment->mUnk_04;
                            fractionX = (((s64) (rectPosition.mX - startX) << 0xc) / (segment->mUnk_08 - startX));
                            fractionY = (((s64) (rectPosition.mY - startY) << 0xc) / (segment->mUnk_0c - startY));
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
                        hit = CollideCircleCapsule(circlePtr, &shape->mUnk_08, &capsulePosition, outNormal);
                    } else {
                        hit = CollideCircleCapsule(circlePtr, &shape->mUnk_08, NULL, outNormal);
                    }
                    if (hit != 0) {
                        if (outPosition) {
                            outPosition->mX = capsulePosition.mX;
                            outPosition->mY = capsulePosition.mY;
                        }
                        if (outFraction) {
                            capStartX = segment->mUnk_00;
                            capStartY = segment->mUnk_04;
                            capFractionX =
                                (((s64) (capsulePosition.mX - capStartX) << 0xc) / (segment->mUnk_08 - capStartX));
                            capFractionY =
                                (((s64) (capsulePosition.mY - capStartY) << 0xc) / (segment->mUnk_0c - capStartY));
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
                    listener = shape->mUnk_04;
                    BOOL isNewContact = (shape->mUnk_18 & FIELD_SHAPE_TOUCHING) == 0;
                    contactState = isNewContact != 0;
                    shape->mUnk_18 = shape->mUnk_18 | FIELD_SHAPE_TOUCHING;
                    if (listener && fieldActor != NULL) {
                        listener->OnCollision(fieldActor, contactState);
                    }
                    shape->mUnk_18 = shape->mUnk_18 | FIELD_SHAPE_HIT;
                    return TRUE;
                }
                BOOL wasTouching = (shape->mUnk_18 & FIELD_SHAPE_TOUCHING) != 0;
                if (wasTouching != 0) {
                    oldListener = shape->mUnk_04;
                    if (oldListener && fieldActor != NULL) {
                        oldListener->OnCollision(fieldActor, 2);
                    }
                    shape->mUnk_18 = shape->mUnk_18 & ~FIELD_SHAPE_TOUCHING;
                }
            }
        }
    }
    return FALSE;
}

static inline s32 func_ov002_020f83c4_len(struct Vec2 v) {
    return ComputeApproxLength(v.mX, v.mY);
}

BOOL FieldCollisionList::PushCircleOut(struct Vec2 *position, s32 radius, struct Vec2 *outPosition) {
    BOOL hit = FALSE;
    if (outPosition) {
        struct Vec2 contactPosition;
        struct Vec2 normalSum;
        struct Vec2 normal;
        struct Vec3 circle;
        circle.x = position->mX;
        circle.y = position->mY;
        normalSum.mX = 0;
        normalSum.mY = 0;
        circle.z = radius;
        for (struct Unkov002_020f83c4D *shape = mFirst; shape; shape = shape->mUnk_00) {
            BOOL isEnabled = (shape->mUnk_18 & FIELD_SHAPE_ENABLED) != 0;
            if (isEnabled != 0) {
                BOOL overlaps =
                    shape->mUnk_1c == 0
                        ? CollideCircleRect(&circle, &shape->mUnk_08, &contactPosition, (struct UnkS32x4 *) &normal)
                        : CollideCircleCapsule(&circle, &shape->mUnk_08, &contactPosition, (struct UnkS32x4 *) &normal);
                if (overlaps != 0) {
                    hit = TRUE;
                    normalSum.mX = normalSum.mX + normal.mX;
                    normalSum.mY = normalSum.mY + normal.mY;
                }
            }
        }
        if (hit != 0) {
            s32 len = func_ov002_020f83c4_len(normalSum);
            if (len > 0) {
                normalSum.mX = (((s64) normalSum.mX << 0xc) / len);
                normalSum.mY = (((s64) normalSum.mY << 0xc) / len);
                s32 ny = circle.y + normalSum.mY;
                outPosition->mX = circle.x + normalSum.mX;
                outPosition->mY = ny;
            } else {
                outPosition->mX = circle.x;
                outPosition->mY = circle.y;
            }
        } else {
            outPosition->mX = circle.x;
            outPosition->mY = circle.y;
        }
    }
    return hit;
}

void FieldCollisionList::ClearHitFlags() {
    struct Unkov002_020f83c4D *shape;

    shape = mFirst;
    if (!shape) {
        return;
    }
    do {
        shape->mUnk_18 = shape->mUnk_18 & ~FIELD_SHAPE_HIT;
        shape = shape->mUnk_00;
    } while (shape);
}

FieldMapCollision *CreateFieldMapCollision(s32 address, s32 fileSize) {
    u32 fileEnd;
    struct FieldCollisionData *collisionData;
    struct FieldCollisionBlock *erclBlock;

    collisionData = (struct FieldCollisionData *) address;
    collisionData->mPoints = OFFSET_PTR(struct UnkU16x2, collisionData->mPoints, address);
    fileEnd = address + fileSize;
    collisionData->mLines = OFFSET_PTR(struct UnkU16x3, collisionData->mLines, address);
    struct FieldCollisionGrid *grid = OFFSET_PTR(struct FieldCollisionGrid, collisionData->mGrid, address);
    collisionData->mGrid = grid;
    grid->mCells = OFFSET_PTR(struct UnkU16x2, grid->mCells, address);
    grid->mLineIndices = OFFSET_PTR(u16, grid->mLineIndices, address);
    address += collisionData->mSize;
    struct FieldCollisionBlock *obclBlock = (struct FieldCollisionBlock *) address;
    if (address >= fileEnd || obclBlock->mMagic != FIELD_COLLISION_OBCL_TAG) {
        obclBlock = NULL;
    } else {
        obclBlock->mUnk_10 += address;
        obclBlock->mUnk_14 += address;
        obclBlock->mUnk_18 += address;
        address += obclBlock->mSize;
    }
    erclBlock = (struct FieldCollisionBlock *) address;
    if (address >= fileEnd || erclBlock->mMagic != FIELD_COLLISION_ERCL_TAG) {
        erclBlock = NULL;
    } else {
        erclBlock->mUnk_10 += address;
        erclBlock->mUnk_14 += address;
        erclBlock->mUnk_18 += address;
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
    mUnk_38 = 0;
    if (data) {
        mCellTableSize = data->mGrid->mCellTableSize;
        mHashFactorX = data->mGrid->mHashFactorX;
        mHashFactorY = data->mGrid->mHashFactorY;
        if (data->mLineCount != 0) {
            mLineData = (struct FieldCollisionLine *) new FieldCollisionLineInit[data->mLineCount];
            for (i = 0; i < data->mLineCount; i++) {
                struct UnkU16x2 *points = data->mPoints;
                struct UnkU16x2 *startPoint = &points[data->mLines[i].mUnk_00];
                struct UnkU16x2 *endPoint = &points[data->mLines[i].mUnk_02];
                s32 dx = endPoint->mUnk_00 - startPoint->mUnk_00;
                s32 dy = endPoint->mUnk_02 - startPoint->mUnk_02;
                s32 angleIndex = FX_Atan2Idx(dy, dx) >> 4;
                s32 normalX = FX_SinCosTable_[angleIndex * 2];
                s32 normalY = -FX_SinCosTable_[angleIndex * 2 + 1];
                s32 normalOffset = startPoint->mUnk_00 * normalX + startPoint->mUnk_02 * normalY;
                s32 length = FX_Sqrt(dx * dx + dy * dy << 0xc);
                struct UnkS32x4 *lineData = (struct UnkS32x4 *) &mLineData[i];
                lineData->mUnk_00 = normalX;
                lineData->mUnk_04 = normalY;
                lineData->mUnk_08 = normalOffset;
                lineData->mUnk_0c = length;
            }
        }
    }
    if (mErclBlock != NULL) {
        mUnk_2c = 2;
        mUnk_30 = new s32[mUnk_2c];
        MI_CpuFill8(mUnk_30, 0, mUnk_2c * 4);
        mUnk_34 = new s32[mUnk_2c];
        MI_CpuFill8(mUnk_34, 0, mUnk_2c * 4);
    } else {
        mUnk_2c = 0;
        mUnk_30 = NULL;
        mUnk_34 = NULL;
    }
}

FieldCollisionLineInit::FieldCollisionLineInit() {}
