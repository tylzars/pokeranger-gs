#include "unk_plain_types.h"
#include "main/code_02062d28.h"
#include "registers.h"
#include "main/code_02000b98.h"
#include "main/code_02001000.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02016094.h"
#include "main/code_0201cfa4.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02041f14.h"
#include "main/code_02053fac.h"
#include "main/code_02055370.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "code_02079d64.h"
#include "main/code_020620e8.h"
#include "main/code_02028e3c.h"
#include "code_02094ec4.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02009000.h"
#include "code_0208d024.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"
#include "main/code_0200e724.h"
#include "main/code_02067d74.h"
#include "main/code_0200b4c0.h"
#include "main/code_02012fe8.h"
#include "fixed_arctangent.h"
#include "code_02070df0.h"
#include "main/code_02003060.h"
#include "code_02070dfc.h"
#include "main/code_02010000.h"
#include "main/code_020096fc.h"
#include "ov003/code_021018e4.h"
#include "fx_mtx44.h"

CTutorialObject::CTutorialObject() {
    mState = 0;
    mObjectFlags = 0;
}

void CTutorialObject::func_v2(s32 a1) {
    s32 b1 = a1;
    CActorDataManage *v1;
    s32 v2;
    struct ActorData *v3;
    s32 v4;
    struct ObjFiles *v5;
    s32 v6;

    if ((mObjectFlags & TUTORIAL_OBJECT_FLAG_DATA_PENDING) != 0) {
        v1 = mActorDataManage;
        v2 = v1->mRequestCount;
        v4 = v2 != 0 || (v3 = v1->mPendingFreeData) != 0;
        if (v4 == 0) {
            SetData(v1->FindData(mActorDataFileId, mKindMask, mLoadFlags), 0);
            func_v5(mRequestedAnimId, 1);
            mObjectFlags = mObjectFlags & ~TUTORIAL_OBJECT_FLAG_DATA_PENDING;
        }
    }
    if ((mObjectFlags & TUTORIAL_OBJECT_FLAG_FILES_PENDING) != 0 &&
        (v5 = gTutorialManage.FindOrLoadObjFiles(mObjFilesId)) != 0) {
        CG2DCell::mFiles = v5;
        SetAnimation(mAnimIndex, 0x1000, 0);
        mObjectFlags = (mObjectFlags & ~TUTORIAL_OBJECT_FLAG_FILES_PENDING) | TUTORIAL_OBJECT_FLAG_FILES_READY;
    }
    CActor::func_v2(b1);
    func_02064308();
    if ((mObjectFlags & TUTORIAL_OBJECT_FLAG_ANIMATE_CELL) != 0) {
        ((CG2DCell *) &this->CG2DCell::mFiles)->AdvanceAnimation();
    }
    v6 = mState;
    switch (v6) {
        case 0:
            break;
        case TUTORIAL_OBJECT_STATE_IDLE:
            break;
        case TUTORIAL_OBJECT_STATE_MOVING:
            if (IsMoving() == 0) {
                mState = TUTORIAL_OBJECT_STATE_IDLE;
            }
            break;
        case TUTORIAL_OBJECT_STATE_ARCING:
            func_02063f00();
            break;
        case TUTORIAL_OBJECT_STATE_CIRCLING:
            func_02064154();
            break;
    }
}

static inline s32 GetObjCharVramMode(void) {
    return reg_GX_DISPCNT & 0x300010;
}

void CTutorialObject::func_v3() {
    s32 v1;

    if ((mObjectFlags & TUTORIAL_OBJECT_FLAG_DRAW_ACTOR) != 0) {
        CActor::func_v3();
    }
    v1 = mObjectFlags;
    if ((v1 & TUTORIAL_OBJECT_FLAG_SHOW_CELL) == 0) {
        return;
    }
    if ((v1 & TUTORIAL_OBJECT_FLAG_FILES_READY) == 0) {
        return;
    }
    struct Vec2 sp0 = *GetPosition();
    DrawOamsToOamBuffer(&this->CG2DCell::mFiles, GetObjCharVramMode(), gScreenOamBuffers, &sp0);
}

void CTutorialObject::func_02063f00() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    struct UnkS32x4 sp0;

    v1 = mMoveFrames + 1;
    mMoveFrames = v1;
    v2 = (u16) ((v1 << 0xf) / mMoveFrameCount) >> 4 << 1;
    v3 = FX_SinCosTable_[v2 + 1];
    v4 = mRadius;
    v5 = FX_SinCosTable_[v2];
    v6 = mArcHeight;
    v7 = FX_Mul(v3, v4);
    v8 = FX_Mul(v5, v6);
    v9 = FX_Atan2Idx(mGoalY - mCenterY, mGoalX - mCenterX) >> 4 << 1;
    func_02070dfc(&sp0, FX_SinCosTable_[v9], FX_SinCosTable_[v9 + 1]);
    v10 = sp0.mUnk_00;
    v11 = sp0.mUnk_08;
    v12 = sp0.mUnk_04;
    v13 = sp0.mUnk_0c;
    v14 = mCenterX;
    v15 = mCenterY;
    v14 += MUL_FIXED12_ROUNDED(v10, v7) + MUL_FIXED12_ROUNDED(v11, v8);
    v15 += MUL_FIXED12_ROUNDED(v12, v7) + MUL_FIXED12_ROUNDED(v13, v8);
    mMover.mMoveKind = MOVER_KIND_INSTANT;
    mMover.mGoal.mX = v14;
    mMover.mGoal.mY = v15;
    v16 = mMoveFrameCount;
    if (mMoveFrames >= v16) {
        mMoveFrames = v16;
        mState = TUTORIAL_OBJECT_STATE_IDLE;
    }
}

void CTutorialObject::func_02064068(struct Vec2 *a1, s32 a2, s32 a3) {
    s32 v2;
    Vec2 *v3;
    s32 v4;
    s32 v5;

    s32 v1 = a1->mY - GetPosition()->mY;
    v2 = a1->mX - GetPosition()->mX;
    mCenterX = GetPosition()->mX + (v2 >> 1);
    mCenterY = GetPosition()->mY + (v1 >> 1);
    mRadius = -ComputeApproxLength(v2, v1) >> 1;
    mArcHeight = -a2;
    mGoalX = a1->mX;
    mGoalY = a1->mY;
    mMoveFrameCount = a3;
    mMoveFrames = 0;
    mState = TUTORIAL_OBJECT_STATE_ARCING;
    v3 = GetPosition();
    v5 = v3->mY;
    v4 = v3->mX;
    mMover.mMoveKind = MOVER_KIND_INSTANT;
    mMover.mGoal.mX = v4;
    mMover.mGoal.mY = v5;
}

static inline void SetTarget(CTutorialObject *a0, s32 x, s32 y) {
    a0->mMover.mMoveKind = MOVER_KIND_INSTANT;
    a0->mMover.mGoal.mX = x;
    a0->mMover.mGoal.mY = y;
}

static inline s32 SinIdx(u16 angle) {
    return SIN_OF_ANGLE(angle);
}

static inline s32 CosIdx(u16 angle) {
    return COS_OF_ANGLE(angle);
}

void CTutorialObject::func_02064154() {
    mMoveFrames++;
    u16 angle = (mStartAngle * (mMoveFrameCount - mMoveFrames) + mGoalAngle * mMoveFrames) / mMoveFrameCount;
    s32 sine = SinIdx(angle);
    s32 radius = mRadius;
    s32 cosine = CosIdx(angle);
    SetTarget(this, mCenterX + MUL_FIXED12_ROUNDED(cosine, radius), mCenterY + MUL_FIXED12_ROUNDED(sine, radius));
    if (mMoveFrames >= mMoveFrameCount) {
        mState = TUTORIAL_OBJECT_STATE_IDLE;
    }
}

void CTutorialObject::func_02064210(s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;
    s32 v2;
    Vec2 *v3;
    Vec2 *v6;

    mRadius = a1;
    mStartAngle = a2;
    mGoalAngle = a3;
    mMoveFrameCount = a4;
    mMoveFrames = 0;
    v1 = ((u16) a2 >> 4) << 1;
    v2 = mRadius;
    v3 = GetPosition();
    Vec2 pos;
    pos.mY = v3->mY - FX_Mul(FX_SinCosTable_[v1], v2);
    pos.mX = v3->mX - FX_Mul(FX_SinCosTable_[v1 + 1], v2);
    mCenterX = pos.mX;
    mCenterY = pos.mY;
    mState = TUTORIAL_OBJECT_STATE_CIRCLING;
    v6 = GetPosition();
    SetTarget(this, v6->mX, v6->mY);
}

void CTutorialObject::func_020642e0(s32 a1, s32 a2) {
    if (a2 == 0) {
        mAlpha = a1;
        return;
    }
    mFadeFrames = 0;
    mFadeFrameCount = a2;
    mStartAlpha = mAlpha;
    mGoalAlpha = a1;
}

void CTutorialObject::func_02064308() {
    s32 v1;
    s32 v2;
    s32 v3;

    if (mFadeFrameCount == 0) {
        return;
    }
    v1 = mFadeFrames + 1;
    mFadeFrames = v1;
    v2 = mFadeFrameCount;
    v3 = mGoalAlpha;
    if (v1 >= v2) {
        mFadeFrameCount = 0;
    } else {
        v3 = (mStartAlpha * (v2 - v1) + v3 * v1) / v2;
    }
    mAlpha = v3;
}

void CTutorialObject::func_0206435c(CActorDataManage *a1, s32 a2, s32 a3, s32 a4) {
    CTutorialObject *self = this;
    struct ActorData *v1;

    mActorDataManage = a1;
    mActorDataFileId = a2;
    mKindMask = a3;
    mLoadFlags = a4;
    v1 = RequestActorData(mActorDataManage, mActorDataFileId, mKindMask, mLoadFlags, 0, 0, 0, 0, 0, 0);
    SetData(v1, 0);
    func_v5(1, 1);
    if (v1 == 0) {
        mObjectFlags = mObjectFlags | TUTORIAL_OBJECT_FLAG_DATA_PENDING;
    }
}

void CTutorialObject::func_020643f0(s32 a1) {
    struct ObjFiles *v1;
    s32 v2;

    mObjFilesId = a1;
    v1 = gTutorialManage.FindOrLoadObjFiles(a1);
    CG2DCell::mFiles = v1;
    v2 = mObjectFlags;
    if (v1 != 0) {
        mObjectFlags = v2 | TUTORIAL_OBJECT_FLAG_FILES_READY;
    } else {
        mObjectFlags = v2 | TUTORIAL_OBJECT_FLAG_FILES_PENDING;
    }
    func_02064434(0, 0x1000);
}

void CTutorialObject::func_02064434(s32 a1, s32 a2) {
    mAnimIndex = a1;
    if ((mObjectFlags & TUTORIAL_OBJECT_FLAG_FILES_READY) == 0) {
        return;
    }
    SetAnimation(mAnimIndex, 0x1000, 0);
}
