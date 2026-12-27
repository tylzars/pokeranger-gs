#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02013730.h"

struct ActorAnim;

// What a point table holds per direction group.
struct AnimPointPosition {
    /* 0 */ s16 mX;
    /* 2 */ s16 mY;
    /* 4 */ s16 mZ;
};
// CellAnimPlayer.mDirectionKind: how many directions the animation tells apart
#define DIRECTION_KIND_NONE 0
#define DIRECTION_KIND_TWO 1
#define DIRECTION_KIND_TWO_ROTATED 2
#define DIRECTION_KIND_FOUR_ROTATED 3
#define DIRECTION_KIND_FOUR 4
#define DIRECTION_KIND_EIGHT 7
// the layout of one set of direction values in an animation command (CellAnimPlayer::GetDirectionValue)
#define DIRECTION_LAYOUT_SINGLE 1
#define DIRECTION_LAYOUT_HALVES 2
#define DIRECTION_LAYOUT_HALVES_ROTATED 3
#define DIRECTION_LAYOUT_REPEAT_HALF_TURN 4
#define DIRECTION_LAYOUT_MIRRORED 0xa
#define DIRECTION_LAYOUT_MIRRORED_ROTATED 0xb
#define DIRECTION_LAYOUT_MIRRORED_QUARTERS 0xc

// A point table an animation command puts into effect after a delay, one x, y, z triple per direction group.
struct AnimPoint {
    /* 0 */ s32 mTimer;
    /* 4 */ u16 *mPendingTable;
    /* 8 */ u16 *mTable;
};

// Runs the command stream of an actor animation: cell, direction, offset, height, alpha and points.
struct CellAnimPlayer {
    CellAnimPlayer();
    void StartAnim(ActorAnim *anim);
    BOOL Advance(s32 elapsed, s32 isForced);
    void SetDirection(u32 direction);
    s32 GetDirectionCell(u32 direction);
    s32 GetDirectionValue(u32 direction, s16 *values);
    AnimPointPosition *GetPoint(s32 pointIndex);

    BOOL IsAnimEnded() {
        return mCommandPos == 0;
    }

    /* 00 */ u16 *mCommands;
    /* 04 */ u16 *mCommandPos;
    /* 08 */ s32 mDirectionKind;
    /* 0c */ BOOL mLoops;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mDirection;
    /* 18 */ u16 *mFrameCommand;
    /* 1c */ s32 mFrameTimer;
    /* 20 */ u16 mRepeatsRemaining;
    /* 22 */ u16 mCellIndex;
    /* 24 */ Vec2 mOffset;
    /* 2c */ s32 mHeight;
    /* 30 */ s32 mVelocityX;
    /* 34 */ s32 mVelocityY;
    /* 38 */ s32 mHeightVelocity;
    /* 3c */ s32 mAccelerationX;
    /* 40 */ s32 mAccelerationY;
    /* 44 */ s32 mHeightAcceleration;
    /* 48 */ s32 mAlpha;
    /* 4c */ s32 mAlphaPerFrame;
    /* 50 */ AnimPoint mPoints[4];
    /* 80 */ s32 mPendingPointMask;
    /* 84 */ s32 mNewPointMask;
    /* 88 */ s32 mElapsedTime;
    /* 8c */ BOOL mLooped;
};
