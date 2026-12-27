#pragma once

#include "types.h"
#include "unk_plain_types.h"

struct Unkov003_020f26f4B;
// Mover::mMoveKind values
#define MOVER_KIND_NONE 0
#define MOVER_KIND_INSTANT 1
#define MOVER_KIND_LINEAR 2
#define MOVER_KIND_ANGLE 3
#define MOVER_KIND_ELLIPSE 4
struct Unk020031acB : public Unk020031ac {
    Unk020031acB(const Unk020031ac &a1) : Unk020031ac(a1) {}
    Unk020031acB(const Unk020031ac *a1) {
        mUnk_00 = a1->mUnk_00;
        mUnk_04 = a1->mUnk_04;
    }
    Unk020031acB(s32 a1, s32 a2) {
        mUnk_00 = a1;
        mUnk_04 = a2;
    }
};

// Moves mPosition: at once, straight to mGoal, at a velocity or round an ellipse.
class Mover {
public:
    Mover();
    void Reset();
    void AdvanceMove(s32 a1);
    void StartMoveByFrames(Unk020031ac *a1, s32 a2);
    void StartMoveBySpeed(Unk020031ac *a1, s32 a2);
    void StartAngleMove(u16 a1, s32 a2);
    void StartEllipseMove(Unk020031ac *a1, s32 a2, s32 a3, u16 a4, s16 a5);

    void StartMoveByFrames_inline() {
        mMoveKind = 6;
        mMoveFrames = 0;
        mMoveFrameCount = 0;
    }

    void func_ov025_020d1a34_inline(const Unk020031ac *goal) {
        mMoveKind = MOVER_KIND_INSTANT;
        mGoal.mUnk_00 = goal->mUnk_00;
        mGoal.mUnk_04 = goal->mUnk_04;
    }

    void CFieldPartyNpc_func_v2_inline(s32 x, s32 y) {
        mMoveKind = MOVER_KIND_INSTANT;
        mGoal.mUnk_00 = x;
        mGoal.mUnk_04 = y;
    }

    /* 00 */ s32 mMoveKind;
    /* 04 */ Unk020031ac mPosition;
    /* 0c */ s32 mStartX;
    /* 10 */ s32 mStartY;
    /* 14 */ struct Unk020031ac mGoal;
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
