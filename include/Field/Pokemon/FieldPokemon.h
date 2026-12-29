#pragma once

#include "System/unk_plain_types.h"
#include "System/geometry.h"
#include "Actor/SkillEffectRecord.h"

class FieldMapCollision;

BOOL IntersectCircleFraction(FieldMapCollision *collision, struct Vec2 *origin, struct Vec2 *direction,
                             struct Vec2 *center, s32 radius, s32 *outFraction, struct Vec2 *outPoint);

struct FieldPokemonSaveState;
struct FieldPokemonScriptValues;
// The save record of a field Pokemon; a wild Pokemon fills the part from 0xb0.
struct FieldPokemonSaveState {
    /* 000 */ u8 pad_00[0x88];
    /* 088 */ s32 mShownPositionX;
    /* 08c */ s32 mShownPositionY;
    /* 090 */ s32 mShownMoveState;
    /* 094 */ s32 mShownMoveFrames;
    /* 098 */ s32 mHopPositionX;
    /* 09c */ s32 mHopPositionY;
    /* 0a0 */ s32 mHopXPerFrame;
    /* 0a4 */ s32 mHopYPerFrame;
    /* 0a8 */ s32 mActionState;
    /* 0ac */ s32 mMoveCommand;
    /* 0b0 */ struct SkillEffectSave mSkillEffects;
    /* 1b4 */ s32 mStartActKind;
    /* 1b8 */ s32 mActKind;
    /* 1bc */ s32 mTargetPositionX;
    /* 1c0 */ s32 mTargetPositionY;
    /* 1c4 */ u16 mTargetAngle;
    /* 1c6 */ u16 mMoveAngle;
    /* 1c8 */ u16 mLastMoveSpeed;
    /* 1ca */ u8 pad_1ca[0x2];
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mBehavior;
    /* 1d4 */ s8 mTargetPlayerIndex;
    /* 1d5 */ u8 mActionStep;
    /* 1d6 */ u8 pad_1d6[0x2];
    /* 1d8 */ s32 mStepTimer;
    /* 1dc */ s32 mAfterTimer;
    /* 1e0 */ u8 mRunawayState;
    /* 1e1 */ s8 mIsShown;
    /* 1e2 */ s8 mRunawayPointIndex;
    /* 1e3 */ s8 mRunawaySpotIndex;
    /* 1e4 */ s16 mFleeFrames;
    /* 1e6 */ u8 pad_1e6[0x2];
    /* 1e8 */ struct FieldPokemonScriptValues mScriptValues;
    /* 210 */ s8 mIsContactEnabled;
};
