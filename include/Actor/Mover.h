#pragma once

#include "System/types.h"
#include "System/geometry.h"

struct CapturePokemonParam;
// Mover::mMoveKind values
#define MOVER_KIND_NONE 0
#define MOVER_KIND_INSTANT 1
#define MOVER_KIND_LINEAR 2
#define MOVER_KIND_ANGLE 3
#define MOVER_KIND_ELLIPSE 4
#define MOVER_KIND_HOLD 6
struct Vec2WithConstructors : public Vec2 {
    Vec2WithConstructors(const Vec2 &other) : Vec2(other) {}
    Vec2WithConstructors(const Vec2 *other) {
        mX = other->mX;
        mY = other->mY;
    }
    Vec2WithConstructors(s32 x, s32 y) {
        mX = x;
        mY = y;
    }
};

// Moves mPosition: at once, straight to mGoal, at a velocity or round an ellipse.
class Mover {
public:
    Mover();
    void Reset();
    void AdvanceMove(s32 elapsed);
    void StartMoveByFrames(Vec2 *goal, s32 frameCount);
    void StartMoveBySpeed(Vec2 *goal, s32 speed);
    void StartAngleMove(u16 angle, s32 speed);
    void StartEllipseMove(Vec2 *center, s32 radiusX, s32 radiusY, u16 angle, s16 anglePerCall);

    void HoldPosition() {
        mMoveKind = MOVER_KIND_HOLD;
        mMoveFrames = 0;
        mMoveFrameCount = 0;
    }

    void StartInstantMoveTo(const Vec2 *goal) {
        mMoveKind = MOVER_KIND_INSTANT;
        mGoal.mX = goal->mX;
        mGoal.mY = goal->mY;
    }

    void StartInstantMoveToXY(s32 x, s32 y) {
        mMoveKind = MOVER_KIND_INSTANT;
        mGoal.mX = x;
        mGoal.mY = y;
    }

    /* 00 */ s32 mMoveKind;
    /* 04 */ Vec2 mPosition;
    /* 0c */ s32 mStartX;
    /* 10 */ s32 mStartY;
    /* 14 */ struct Vec2 mGoal;
    /* 1c */ s32 mVelocityX;
    /* 20 */ s32 mVelocityY;
    /* 24 */ s32 mCenterX;
    /* 28 */ s32 mCenterY;
    /* 2c */ s32 mRadiusX;
    /* 30 */ s32 mRadiusY;
    /* 34 */ u16 mOrbitAngle;
// Added to mOrbitAngle once per AdvanceMove call, whatever the elapsed frames.
    /* 36 */ s16 mOrbitAnglePerCall;
    /* 38 */ s32 mMoveFrameCount;
    /* 3c */ s32 mMoveFrames;
};
