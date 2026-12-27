#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020d6408_types.h"

class CFieldPlayer;

class CFieldPlayerControl : public IFieldTouchInputListener, IFieldButtonInputListener {
public:
    CFieldPlayerControl() : mPlayer(NULL) {
        mHasKeyInput = FALSE;
        mVelocity.mX = 0;
        mVelocity.mY = 0;
        mReleaseGapFrames = 0;
        mReleasedFrames = 0;
        mUnk_64 = 0;
        mIsDashRequested = FALSE;
        mNoInputFrames = 0;
        mHasLandingPoint = FALSE;
        mLandingPosition.mX = 0;
        mLandingPosition.mY = 0;
        mTouchable.mPriority = 0x80000000;
        mTouchable.mListener = this;
        mTouchable.mAcceptsHeldPen = TRUE;
        mButtonable.mPriority = 0x80000000;
        mButtonable.mListener = this;
    }
    void AddTouchable();
    void AddButtonable(CFieldContext *a1);
    void UpdateWalk(BOOL a, CFieldContext *b, Vec2 *c, s32 d, s32 e);
    void UpdateWalkPausingAnim(BOOL a, CFieldContext *b, Vec2 *c, s32 d, s32 e);
    void UpdateInertiaWalk(BOOL a, CFieldContext *b, Vec2 *c, s32 d, s32 e, s32 f, s32 g);
    void UpdateRide0(BOOL a, CFieldContext *b, Vec2 *c, s32 d, s32 e);
    void UpdateRide1(BOOL a, CFieldContext *b, Vec2 *c, s32 d, s32 e);
    void UpdateRide2(BOOL a, CFieldContext *b, Vec2 *c, s32 d, s32 e);
    void MoveByInertia(BOOL a, CFieldContext *b, Vec2 *c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i);
    void UpdateJump(CFieldContext *a);
    void UpdateCameraOffset(CFieldContext *a1, struct Vec2 *a2, s32 a3);
    void UpdateRideAction(class CFieldContext *a1);
    virtual s32 IsTouchHit(s32 a1, s32 a2);
    virtual s32 OnTouchPressed(CFieldContext *a1, s32 a2, s32 a3);
    virtual s32 OnTouchHeld(CFieldContext *a1, s32 a2, s32 a3);
    virtual s32 OnTouchReleased(CFieldContext *a1, s32 a2, s32 a3);
    virtual u16 GetWantedKeys(u16 a1);
    virtual u16 OnKeyHeld(CFieldContext *a1, u16 a2);
    virtual u16 OnKeyPressed(CFieldContext *a1, u16 a2);
    virtual s32 UpdateMovement(CFieldContext *a1);
    void ResetMovement();

    /* 08 */ CFieldPlayer *mPlayer;
    /* 0c */ struct FieldCamera *mCamera;
    /* 10 */ CFieldTouchable mTouchable;
    /* 24 */ CFieldButtonable mButtonable;
    /* 38 */ Vec2 mTouchDirection;
    /* 40 */ BOOL mHasKeyInput;
    /* 44 */ Vec2 mKeyDirection;
    /* 4c */ struct Vec2 mVelocity;
    /* 54 */ struct Vec2 mLastMove;
    /* 5c */ s32 mReleaseGapFrames;
    /* 60 */ s32 mReleasedFrames;
    /* 64 */ s32 mUnk_64;
    /* 68 */ BOOL mIsDashRequested;
    /* 6c */ s32 mDashJumpHeight;
    /* 70 */ s32 mNoInputFrames;
    /* 74 */ BOOL mHasLandingPoint;
    /* 78 */ Vec2 mLandingPosition;
};

extern struct UnkS32x7 gPlayerControlParams[];
