#pragma once

#include "unk_plain_types.h"
#include "ov002/code_020d6408_types.h"
#include "types.h"

// Sweep flag: lines above level 1 are passed through.
#define FIELD_SWEEP_MAX_LEVEL_1 1
// Sweep flag: lines above level 2 are passed through.
#define FIELD_SWEEP_MAX_LEVEL_2 2
// Sweep flag: npc shapes block too.
#define FIELD_SWEEP_NPC_SHAPES 4
struct CollisionCell {
    /* 0 */ u16 mLineCount;
    /* 2 */ u16 mFirstLine;
};

// A line of the collision file; its ends are indices into mPoints.
struct CollisionLine {
    /* 0 */ u16 mStartPoint;
    /* 2 */ u16 mEndPoint;
    /* 4 */ u16 mLevel;
};

// Hashed cells; each cell is a count and a first index into mLineIndices.
struct FieldCollisionGrid {
    /* 00 */ s32 mCellTableSize;
    /* 04 */ s32 mHashFactorX;
    /* 08 */ s32 mHashFactorY;
    /* 0c */ struct CollisionCell *mCells;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ u16 *mLineIndices;
};

// The loaded collision file.
struct FieldCollisionData {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mSize;
    /* 08 */ s32 mCellShift;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ struct PointU16 *mPoints;
    /* 14 */ u32 mLineCount;
    /* 18 */ struct CollisionLine *mLines;
    /* 1c */ struct FieldCollisionGrid *mGrid;
};

// A line as mNormal . p = mNormalOffset.
struct FieldCollisionLine {
    /* 0 */ Vec2 mNormal;
    /* 8 */ s32 mNormalOffset;
    /* c */ s32 mLength;
};

struct Vec2;
struct FieldCollisionBlock;

// The collision lines of the map and the circle sweep over them.
class FieldMapCollision {
public:
    FieldMapCollision(struct FieldCollisionData *a1, struct FieldCollisionBlock *a2, struct FieldCollisionBlock *a3);
    ~FieldMapCollision();
    BOOL SweepCircle(const Vec2 *a, const Vec2 *b, s32 c, s32 d, Vec2 *e, s32 *f, Vec2 *g, s32 h);
    BOOL SweepCircleToPoint(struct Vec2 *a1, struct Vec2 *a2, s32 a3, struct Vec2 *a4, s32 *a5, struct Vec2 *a6);
    s32 GetCellIndex(s32 a1, s32 a2);

    /* 00 */ struct FieldCollisionData *mData;
    /* 04 */ struct FieldCollisionBlock *mObclBlock;
    /* 08 */ struct FieldCollisionBlock *mErclBlock;
    /* 0c */ struct FieldCollisionLine *mLineData;
    /* 10 */ s32 mCellTableSize;
    /* 14 */ s32 mHashFactorX;
    /* 18 */ s32 mHashFactorY;
    /* 1c */ s32 mMinCellX;
    /* 20 */ s32 mMaxCellX;
    /* 24 */ s32 mMinCellY;
    /* 28 */ s32 mMaxCellY;
    /* 2c */ s32 mErclCount;
    /* 30 */ s32 *mFirstErclArray;
    /* 34 */ s32 *mSecondErclArray;
// set, never read
    /* 38 */ s32 mUnused38;
};
