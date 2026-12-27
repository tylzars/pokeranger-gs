#pragma once

#include "types.h"
#include "unk_plain_types.h"
#include "main/code_02010000.h"

#include "main/code_0200fbcc.h"

struct ActorSaveState;
struct ActorSaveEllipse;
struct ActorSaveVelocity;
struct ActorSaveGoal;
struct ActorSaveStartPosition;
class CActor;

struct ActorSavePosition {
    /* 0 */ s32 pad_00[2];
};

struct ActorSaveGoal {
    /* 0 */ s32 pad_00[2];
};

// What CActor::SaveState writes; larger actors add their own values after mAlpha.
struct ActorSaveState {
    /* 00 */ s32 mMoveKind;
    /* 04 */ struct ActorSavePosition mPosition;
    /* 0c */ struct ActorSaveStartPosition mStart;
    /* 14 */ struct ActorSaveGoal mGoal;
    /* 1c */ struct ActorSaveVelocity mVelocity;
    /* 24 */ struct ActorSaveEllipse mEllipse;
    /* 38 */ s32 mMoveFrameCount;
    /* 3c */ s32 mMoveFrames;
    /* 40 */ s32 mHeightFlags;
    /* 44 */ s32 mBaseHeight;
    /* 48 */ s32 mHeightOffset;
    /* 4c */ s32 mHeightFrameCount;
    /* 50 */ s32 mHeightFrames;
    /* 54 */ s32 mStartOrPeakHeight;
    /* 58 */ s32 mEndHeight;
    /* 5c */ s32 mSweepAngle;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mHeightSpeed;
    /* 6c */ s32 mAcceleration;
    /* 70 */ s32 mFacingMode;
    /* 74 */ u16 mFacingAngle;
    /* 76 */ u8 pad_76[0x2];
    /* 78 */ s32 mAnimId;
    /* 7c */ s32 mElapsedTime;
    /* 80 */ s16 mEnabled;
    /* 82 */ u8 pad_82[0x2];
    /* 84 */ s32 mAlpha;
    /* 88 */ s32 mStartDuration;
    /* 8c */ s32 mMainDuration;
    /* 90 */ s32 mEndDuration;
    /* 94 */ s32 mStateFrames;
    /* 98 */ u8 mEffectState;
    /* 99 */ u8 mEnteredState;
    /* 9a */ u8 mIsScaleShrinking;
    /* 9b */ u8 pad_9b[0x1];
    /* 9c */ u16 mMotionAngle;
    /* 9e */ u16 mAnglePerCall;
    /* a0 */ u16 mDrawAngle;
    /* a2 */ u8 pad_a2[0x2];
    /* a4 */ s32 mMotionSpeed;
    /* a8 */ s32 mFadeScale;
    /* ac */ s32 mAnimScale;
    /* b0 */ s32 mOrbitRadius;
    /* b4 */ s32 mWaveCenterX;
    /* b8 */ s32 mWaveCenterY;
    /* bc */ EffectMotionParams mMotionParams;
    /* d8 */ u16 mIsRotatedToMotion;
    /* da */ u16 mMotionKind;
    /* dc */ s32 mSpeedChangePerCall;
    /* e0 */ s32 mSpeedLimit;
    /* e4 */ u8 mUseSpeedChange;
    /* e5 */ u8 pad_e5[0x3];
    /* e8 */ struct ScaleAnimValues mScaleAnimValues;
    /* f4 */ u8 mScaleAnimKind;
    /* f5 */ u8 pad_f5[0x3];
    /* f8 */ u8 mEffectFlags;
    /* f9 */ u8 mIsEffectEnabled;
};
