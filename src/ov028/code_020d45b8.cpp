#include "unk_plain_types.h"
#include "ov028/code_020d34e4.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02012314.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_0203e6e4.h"
#include "main/code_02053fac.h"
#include "ov002/code_020d2f50.h"
#include "ov028/code_020d1b80_ov028.h"
#include "ov028/code_020d2854.h"
#include "ov028/code_020d41a8.h"
#include "ov028/code_020d4e70.h"
#include "ov028/code_020d7cac.h"
#include "ov028/code_020d9e90.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "main/code_02023f64.h"
#include "main/code_02003060.h"
#include "unk_virtuals.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
#include "ov002/code_020ef3d0.h"
#include "main/code_02012fe8.h"
#include "fixed_arctangent.h"
#include "code_02070df0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200e724.h"
#include "code_02070dfc.h"
#include "main/code_020096fc.h"
#include "main/code_0200c14c.h"
#include "main/code_02013b3c.h"
#include "main/code_0205167c.h"
#include "code_02079d64.h"
#include "ov002/code_020d6408.h"
#include "main/code_02010000.h"
#include "g3_inlines.h"
#include "fx_mtx44.h"

CDemoObject::CDemoObject() : mTextureDraw(this) {}

void CDemoObject::ResetParams() {
    mSpeedFrameCount = 0;
    mScaleFrameCount = 0;
    mAlphaFrameCount = 0;
    mRotationFrameCount = 0;
    mDrawImp.mScaleX = 0x1000;
    mDrawImp.mScaleY = 0x1000;
    mAlpha = 0x1f;
    mRotation = 0;
    mDrawImp.mAngle = 0;
    mDrawImp.mSin = FX_SinCosTable_[mDrawImp.mAngle >> 4 << 1];
    mDrawImp.mCos = FX_SinCosTable_[(mDrawImp.mAngle >> 4 << 1) + 1];
    mFlags = 0;
    mTextureDraw.mTextureData = NULL;
}

void CDemoObject::Update(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    if ((mFlags & DEMO_OBJECT_SCRIPT_RUNNING) != 0) {
        mScriptRunner.ExecInstructions(0xfffff);
    }
    v1 = mState;
    switch (v1) {
        case DEMO_OBJECT_STATE_MOVING:
            v2 = 0;
            v3 = mMover.mMoveKind;
            if (v3 != MOVER_KIND_NONE && v3 != 6) {
                v2 = 1;
            }
            if (v2 == 0) {
                mState = DEMO_OBJECT_STATE_IDLE;
            }
            break;
        case DEMO_OBJECT_STATE_MOVING_BY_SPEED:
            UpdateMoveBySpeed();
            break;
        case DEMO_OBJECT_STATE_ARCING:
            UpdateArcMove();
            break;
        case DEMO_OBJECT_STATE_SWAYING:
            UpdateSway();
            break;
        case DEMO_OBJECT_STATE_CIRCLING:
            UpdateCircleMove();
            break;
    }
    CActor::Update(a1);
    UpdateSpeedChange();
    UpdateScaleChange();
    UpdateAlphaChange();
    UpdateRotation();
}

static inline void CDemoObject_SetPosition(CDemoObject *a, s32 x, s32 y) {
    a->mMover.mMoveKind = MOVER_KIND_INSTANT;
    a->mMover.mGoal.mX = x;
    a->mMover.mGoal.mY = y;
}

void CDemoObject::UpdateArcMove() {
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v14;
    s32 v15;
    struct UnkS32x4 sp0;

    s32 v1 = mMoveFrames + 1;
    mMoveFrames = v1;
    v2 = mMoveFrameCount;
    if (v1 >= v2) {
        mMoveFrames = v2;
        mState = DEMO_OBJECT_STATE_IDLE;
    }
    v3 = (u16) ((mMoveFrames << 0xf) / mMoveFrameCount) >> 4 << 1;
    v4 = FX_SinCosTable_[v3 + 1];
    v5 = mRadius;
    v6 = FX_SinCosTable_[v3];
    v7 = mArcHeight;
    v8 = MUL_FIXED12_ROUNDED(v4, v5);
    v9 = MUL_FIXED12_ROUNDED(v6, v7);
    v10 = FX_Atan2Idx(mArcGoalY - mCenterY, mArcGoalX - mCenterX) >> 4 << 1;
    func_02070dfc(&sp0, FX_SinCosTable_[v10], FX_SinCosTable_[v10 + 1]);
    v14 = mCenterX;
    v15 = mCenterY;
    v14 += (FX_Mul(sp0.mUnk_00, v8) + FX_Mul(sp0.mUnk_08, v9));
    v15 += (FX_Mul(sp0.mUnk_04, v8) + FX_Mul(sp0.mUnk_0c, v9));
    CDemoObject_SetPosition(this, v14, v15);
}

static inline Unk020031acB UpdateMoveBySpeed_inline(const Vec2 &a, const Vec2 &b) {
    s32 x = a.mX - b.mX;
    s32 y = a.mY - b.mY;
    return Unk020031acB(x, y);
}

static inline s32 UpdateMoveBySpeed_inline2(Vec2 v) {
    return ComputeApproxLength(v.mX, v.mY);
}

#pragma opt_propagation off
void CDemoObject::UpdateMoveBySpeed() {
    Vec2 pos = *GetPosition();
    Vec2 d;
    d = UpdateMoveBySpeed_inline(*&mMoveGoal, pos);
    if (UpdateMoveBySpeed_inline2(d) <= mSpeed) {
        pos = *&mMoveGoal;
        mState = DEMO_OBJECT_STATE_IDLE;
    } else {
        s32 idx = FX_Atan2Idx(d.mY, d.mX) >> 4 << 1;
        pos.mX += MUL_FIXED12_ROUNDED(mSpeed, FX_SinCosTable_[idx + 1]);
        pos.mY += MUL_FIXED12_ROUNDED(mSpeed, FX_SinCosTable_[idx]);
    }
    mMover.mMoveKind = MOVER_KIND_INSTANT;
    mMover.mGoal.mX = pos.mX;
    mMover.mGoal.mY = pos.mY;
}

void CDemoObject::UpdateSway() {
    Vec2 v = *GetPosition();

    mSwayAngle += mSwayAnglePerCall;
    v.mX = mCenterX + MUL_FIXED12_ROUNDED(mRadius, FX_SinCosTable_[(mSwayAngle >> 4) << 1]);
    v.mY += mSpeed;
    mMover.mMoveKind = MOVER_KIND_INSTANT;
    mMover.mGoal.mX = v.mX;
    mMover.mGoal.mY = v.mY;
}

void CDemoObject::Draw() {
    s32 v3;
    s32 v4;
    Vec2 *v1;
    s32 v2;

    if ((mFlags & DEMO_OBJECT_TEXTURE_DRAW) != 0) {
        if (mAlpha == 0) {
            return;
        }
        v1 = GetPosition();
        v2 = mDrawImp.mScaleX;
        v3 = v1->mX >> 0xc;
        v4 = v1->mY - (mHeightMotion.mBaseHeight + mHeightMotion.mOffset) >> 0xc;
        SetDemoObjectDrawParams(&mTextureDraw, v3, v4, v2, GetSortKey());
        gRenderer.AddDrawable(&mTextureDraw);
        return;
    }
    CDemoActor::Draw();
}

void CDemoObject::StartArcMove(Vec2 *a1, s32 a2, s32 a3) {
    Vec2 *v1;
    s32 v2;
    s32 v3;

    v1 = GetPosition();
    v2 = a1->mX - v1->mX;
    v3 = a1->mY - v1->mY;
    mCenterX = GetPosition()->mX + (v2 >> 1);
    mCenterY = GetPosition()->mY + (v3 >> 1);
    mRadius = -ComputeApproxLength(v2, v3) >> 1;
    mArcHeight = -a2;
    mArcGoalX = a1->mX;
    mArcGoalY = a1->mY;
    mMoveFrameCount = a3;
    mMoveFrames = 0;
    mState = DEMO_OBJECT_STATE_ARCING;
}

void CDemoObject::StartMoveBySpeed(Vec2 *a1, s32 a2) {
    Vec2 *v1;
    u16 v2;

    mMoveGoal.mX = a1->mX;
    mMoveGoal.mY = a1->mY;
    v1 = GetPosition();
    v2 = FX_Atan2Idx(a1->mY - v1->mY, a1->mX - v1->mX);
    mSpeed = a2;
    mMover.StartAngleMove(v2, a2);
    mState = DEMO_OBJECT_STATE_MOVING_BY_SPEED;
}

void CDemoObject::StartSway(s32 a1, s32 a2) {
    Vec2 *v1;

    mSwayAngle = 0;
    mSwayAnglePerCall = a1;
    mRadius = a2;
    v1 = GetPosition();
    mCenterX = v1->mX;
    mCenterY = v1->mY;
    mState = DEMO_OBJECT_STATE_SWAYING;
}

void CDemoObject::StartSpeedChange(s32 a1, s32 a2) {
    if (a2 == 0) {
        mSpeed = a1;
        return;
    }
    mSpeedFrames = 0;
    mSpeedFrameCount = a2;
    mStartSpeed = mSpeed;
    mGoalSpeed = a1;
}

void CDemoObject::UpdateSpeedChange() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (mSpeedFrameCount == 0) {
        return;
    }
    v1 = mSpeedFrames + 1;
    mSpeedFrames = v1;
    v2 = mSpeedFrameCount;
    if (v1 >= v2) {
        v3 = mGoalSpeed;
        mSpeedFrameCount = 0;
    } else {
        v4 = mStartSpeed;
        v3 = v4 + v1 * (mGoalSpeed - v4) / v2;
    }
    mSpeed = v3;
}
#pragma opt_propagation reset

void CDemoObject::StartScaleChange(s32 a1, s32 a2) {
    if (a2 == 0) {
        mDrawImp.mScaleX = a1;
        mDrawImp.mScaleY = a1;
        return;
    }
    mScaleFrames = 0;
    mScaleFrameCount = a2;
    mStartScale = mDrawImp.mScaleX;
    mGoalScale = a1;
}

void CDemoObject::UpdateScaleChange() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (mScaleFrameCount == 0) {
        return;
    }
    v1 = mScaleFrames + 1;
    mScaleFrames = v1;
    v2 = mScaleFrameCount;
    if (v1 >= v2) {
        v3 = mGoalScale;
        mScaleFrameCount = 0;
    } else {
        v4 = mStartScale;
        v3 = v4 + v1 * (mGoalScale - v4) / v2;
    }
    mDrawImp.mScaleX = v3;
    mDrawImp.mScaleY = v3;
}

void CDemoObject::StartAlphaChange(s32 a1, s32 a2) {
    if (a2 == 0) {
        mAlpha = a1;
        return;
    }
    mAlphaFrames = 0;
    mAlphaFrameCount = a2;
    mStartAlpha = mAlpha;
    mGoalAlpha = a1;
}

void CDemoObject::UpdateAlphaChange() {
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;

    if (mAlphaFrameCount == 0) {
        return;
    }
    mAlphaFrames = mAlphaFrames + 1;
    v1 = mAlphaFrameCount;
    v2 = mAlphaFrames;
    if (v2 >= v1) {
        v3 = mGoalAlpha;
        mAlphaFrameCount = 0;
    } else {
        v4 = mStartAlpha;
        v3 = v4 + v2 * (mGoalAlpha - v4) / v1;
    }
    mAlpha = v3;
}

void CDemoObject::StartRotation(s32 a1, s32 a2) {
    if (a2 != 0) {
        mRotationFrames = 0;
        mRotationFrameCount = a2;
        mStartRotation = mRotation;
        mGoalRotation = a1;
        return;
    }
    mRotation = a1;
    mDrawImp.mAngle = a1;
    mDrawImp.mSin = FX_SinCosTable_[mDrawImp.mAngle >> 4 << 1];
    mDrawImp.mCos = FX_SinCosTable_[(mDrawImp.mAngle >> 4 << 1) + 1];
}

void CDemoObject::UpdateRotation() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (mRotationFrameCount == 0) {
        return;
    }
    v1 = mRotationFrames + 1;
    mRotationFrames = v1;
    v2 = mRotationFrameCount;
    v3 = mGoalRotation;
    if (v1 >= v2) {
        mRotationFrameCount = 0;
    } else {
        v4 = mStartRotation * (v2 - v1) + v3 * v1;
        v3 = v4 < 0 ? -(-v4 / v2) : v4 / v2;
    }
    mRotation = v3;
    mDrawImp.mAngle = v3;
    mDrawImp.mSin = FX_SinCosTable_[mDrawImp.mAngle >> 4 << 1];
    mDrawImp.mCos = FX_SinCosTable_[(mDrawImp.mAngle >> 4 << 1) + 1];
}

static inline void Unk_SetPos(CActor *o, s32 x, s32 y) {
    o->mMover.mMoveKind = MOVER_KIND_INSTANT;
    o->mMover.mGoal.mX = x;
    o->mMover.mGoal.mY = y;
}
static inline s32 Unk_Sin(u16 a) {
    return (FX_SinCosTable_)[(a >> 4) * 2];
}
static inline s32 Unk_Cos(u16 a) {
    return (FX_SinCosTable_)[(a >> 4) * 2 + 1];
}
void CDemoObject::UpdateCircleMove() {
    mCircleFrames++;
    u16 ang = (mStartAngle * (mCircleFrameCount - mCircleFrames) + mGoalAngle * mCircleFrames) / mCircleFrameCount;
    s32 r = mRadius;
    s32 sin = Unk_Sin(ang);
    s32 cos = Unk_Cos(ang);
    Unk_SetPos(this, mCenterX + FX_Mul(cos, r), mCenterY + FX_Mul(sin, r));
    if (mCircleFrames >= mCircleFrameCount) {
        mState = DEMO_OBJECT_STATE_IDLE;
    }
}

static inline void Unk_Set1f0(CDemoObject *o, s32 x, s32 y) {
    o->mCenterX = x;
    o->mCenterY = y;
}
void CDemoObject::StartCircleMove(s32 a1, s32 a2, s32 a3, s32 a4) {
    mRadius = a1;
    mStartAngle = a2;
    mGoalAngle = a3;
    mCircleFrameCount = a4;
    mCircleFrames = 0;
    s32 idx = (u16) a2 >> 4;
    s32 i = idx * 2;
    s32 r = mRadius;
    Vec2 *v3 = GetPosition();
    s32 sin = (FX_SinCosTable_)[i];
    s32 cos = (FX_SinCosTable_)[i + 1];
    Unk_Set1f0(this, v3->mX - FX_Mul(cos, r), v3->mY - FX_Mul(sin, r));
    mState = DEMO_OBJECT_STATE_CIRCLING;
    Vec2 *p = GetPosition();
    Unk_SetPos(this, p->mX, p->mY);
}

void SetDemoObjectDrawParams(CDemoObject::CDraw *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    a0->mUnk_04 = a4;
    a0->mX = a1;
    a0->mY = a2;
    a0->mSortKey = a4;
}

s32 CDemoObject::CDraw::func_v2(s32 a1, struct Vec2 *a2) {
    s32 v1;

    G3_RestoreMtx(0);
    v1 = mSortKey;
    a1++;
    if (v1 < 0) {
        a1 = v1;
    }
    G3_Translate(mX, mY, a1);
    return 1;
}

// non-matching: regs, sched
void CDemoObject::CDraw::func_v3(IDrawableListener *a1) {
    struct Unkov028_020d59a0Z *v1;
    struct TexturePalette *v2;
    s32 v3;
    CTexture *v5;
    CTexture *v6;
    s32 v7;
    s32 v9;
    u16 v11;
    s16 v12;
    s16 v13;
    s16 v14;
    u16 v15;
    s16 v16;

    v1 = mTextureData;
    if (!v1) {
        return;
    }
    v2 = v1->mUnk_40;
    v3 = v2->mVramKey;
    G3_TexPlttBase((u16) v3 << 3, v2->mFormat);
    v5 = mTextureData->mUnk_3c;
    reg_G3_TEXIMAGE_PARAM = (u16) v5->mVramKey & -0xe0000001 | (v5->mFormat << 0x1a) | 0x40000000 |
                            (v5->mWidthCode << 0x14) | (v5->mHeightCode << 0x17) | 0x30000;
    G3_PolygonAttr(0, 0, 3, mPolygonId, mActor->mAlpha, 0);
    G3_Color(0x7fff);
    v6 = mTextureData->mUnk_3c;
    v7 = 8 << v6->mWidthCode;
    v9 = 8 << v6->mHeightCode;
    G3_Begin(1);
    reg_G3_TEXCOORD = 0;
    v13 = -(v7 >> 1);
    v12 = -(v9 >> 1);
    v14 = v7 >> 1;
    v16 = v9 >> 1;
    v11 = v7 << 0x14 >> 0x10;
    G3_Vtx(v13, v12, 0);
    v15 = v9 << 0x14 >> 0x10;
    reg_G3_TEXCOORD = v11;
    G3_VtxXY(v14, v12);
    reg_G3_TEXCOORD = v11 | (v15 << 0x10);
    G3_VtxXY(v14, v16);
    reg_G3_TEXCOORD = v15 << 0x10;
    G3_VtxXY(v13, v16);
    G3_End();
    if (!a1) {
        return;
    }
    a1->OnDrawDone();
}
