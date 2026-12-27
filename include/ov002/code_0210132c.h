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
        mUnused64 = 0;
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
    void AddButtonable(CFieldContext *context);
    void UpdateWalk(BOOL isMoving, CFieldContext *context, Vec2 *move, s32 speed, s32 unused);
    void UpdateWalkPausingAnim(BOOL isMoving, CFieldContext *context, Vec2 *move, s32 speed, s32 unused);
    void UpdateInertiaWalk(BOOL isMoving, CFieldContext *context, Vec2 *move, s32 speed, s32 unused, s32 accel,
                           s32 friction);
    void UpdateRide0(BOOL isMoving, CFieldContext *context, Vec2 *move, s32 speed, s32 unused);
    void UpdateRide1(BOOL isMoving, CFieldContext *context, Vec2 *move, s32 speed, s32 unused);
    void UpdateRide2(BOOL isMoving, CFieldContext *context, Vec2 *move, s32 speed, s32 unused);
    void MoveByInertia(BOOL isMoving, CFieldContext *context, Vec2 *move, s32 maxSpeed, s32 accel, s32 friction,
                       s32 animId, s32 blendsVelocity, s32 setsFacing);
    void UpdateJump(CFieldContext *context);
    void UpdateCameraOffset(CFieldContext *context, struct Vec2 *move, s32 cameraSpeed);
    void UpdateRideAction(class CFieldContext *context);
    virtual BOOL IsTouchHit(s32 touchX, s32 touchY);
    virtual s32 OnTouchPressed(CFieldContext *context, s32 touchX, s32 touchY);
    virtual s32 OnTouchHeld(CFieldContext *context, s32 touchX, s32 touchY);
    virtual s32 OnTouchReleased(CFieldContext *context, s32 touchX, s32 touchY);
    virtual u16 GetWantedKeys(u16 keys);
    virtual u16 OnKeyHeld(CFieldContext *context, u16 heldKeys);
    virtual u16 OnKeyPressed(CFieldContext *context, u16 pressedKeys);
    virtual s32 UpdateMovement(CFieldContext *context);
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
    /* 64 */ s32 mUnused64;
    /* 68 */ BOOL mIsDashRequested;
    /* 6c */ s32 mDashJumpHeight;
    /* 70 */ s32 mNoInputFrames;
    /* 74 */ BOOL mHasLandingPoint;
    /* 78 */ Vec2 mLandingPosition;
};

struct PlayerControlParams {
    /* 00 */ s32 mCameraOffsetScale;
    /* 04 */ s32 mDashCameraSpeed;
    /* 08 */ s32 mDashSpeedThreshold;
    /* 0c */ s32 mCameraDeadZoneX;
    /* 10 */ s32 mMovingCameraSpeed;
    /* 14 */ s32 mStillCameraSpeed;
    /* 18 */ s32 mDashStartCameraScale;
};

extern struct PlayerControlParams gPlayerControlParams[];
