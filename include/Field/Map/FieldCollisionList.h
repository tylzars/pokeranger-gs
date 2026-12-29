#pragma once

#include "System/unk_plain_types.h"
#include "Field/Object/FieldTargetObject.h"
#include "Field/Map/FieldMapCollision.h"

// Tags of the two blocks after the collision data.
#define FIELD_COLLISION_OBCL_TAG 0x4c43424f
#define FIELD_COLLISION_ERCL_TAG 0x4c435245
struct FieldCollisionBlock;

// A tagged block after the collision data: magic, size and three offsets.
struct FieldCollisionBlock {
    /* 00 */ s32 mMagic;
    /* 04 */ s32 mSize;
    /* 08 */ u8 pad_08[0x8];
// set, never read
    /* 10 */ u32 mFirstOffset;
// set, never read
    /* 14 */ u32 mSecondOffset;
// set, never read
    /* 18 */ u32 mThirdOffset;
};

// The empty-constructed form of FieldCollisionLine that the array is allocated with.
struct FieldCollisionLineInit : public FieldCollisionLine {
    FieldCollisionLineInit();
};

class FieldMapCollision *CreateFieldMapCollision(s32 address, s32 fileSize);

// A second FieldCollisionList class; shapes are added to its list but none are tested.
struct FieldCollisionListTwin {
    FieldCollisionListTwin();

    /* 0 */ struct FieldCollisionShape *mFirst;
};
