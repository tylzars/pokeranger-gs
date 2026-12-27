#include "unk_plain_types.h"
#include "main/code_0200b4c0.h"
#include "ov003/code_02109db8.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_02103d64.h"
#include "code_02070df0.h"
#include "main/code_02012fe8.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "unk_virtuals.h"
#include "code_02070dfc.h"
#include "registers.h"
#include "ov003/code_0210aa8c.h"
#include "code_02094ec4.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02102428.h"
#include "fx_mtx44.h"
#include "fx_sincos.h"
#include "g3_inlines.h"

CSkyActor::CSkyActor()
    : mState(0), mCamera(0), mFlags(0), mUnused1F8(0), mUnused1FC(0), mDrawOffsetX(0), mDrawOffsetY(0), mUnused208(0),
      mAngle(0), mUnused210(0), mScale(0x1000), mViewDepth(0xa646e), mBaseScale(0x1000), mDrawPers(this) {
    mHitRadius = 0;
    mHitX = 0;
    mHitY = 0;
}

static inline s32 func_ov003_0210a16c_inline(CActorDataManage *a0) {
    return a0->mRequestCount != 0 || a0->mPendingFreeData != 0;
}

void CSkyActor::Update(s32 a1) {
    if (mData == 0 && (mFlags & SKY_ACTOR_SKIPS_DATA_LOOKUP) == 0 && !func_ov003_0210a16c_inline(mActorDataManage)) {
        struct ActorData *v1 = mActorDataManage->FindData(mDataFileId, mDataKindMask, mDataLoadFlags);
        s32 v2 = mRequestedAnimId;

        SetData(v1, 0);
        SetAnim(v2, 1);
    }
    CActor::Update(a1);
}

void CSkyActor::Draw() {
    if (mData == 0 || mAnim == 0) {
        return;
    }
    struct ActorCellBank *a = mData->GetCellBank(mAnim);
    if (a == 0) {
        return;
    }
    s32 b = mAnimPlayer.mCellIndex;
    class CActorDLCell *c = a->mCells[b];
    CActorDLCell *d = a->func_ov003_0210a200_inline(b);
    if (c == 0) {
        return;
    }
    s32 e = mAnimPlayer.mAlpha;
    if ((u32) mAlpha < 0x1f) {
        e = e * mAlpha / 0x1f;
    }
    mDrawImp.mAlpha = e >> 0xc;
    if (e < 0x1000) {
        return;
    }
    s32 f = mAngle;
    if (mCamera != 0 && (mFlags & SKY_ACTOR_CAMERA_ROLL) != 0) {
        f -= mCamera->mAngles.z;
    }
    if (mDrawImp.mScaleX < 0) {
        mDrawImp.func_ov003_0210a200_inline(-f);
    } else {
        mDrawImp.func_ov003_0210a200_inline(f);
    }
    s32 m[4];
    s32 g = mDrawOffsetX + mAnimPlayer.mOffset.mX;
    s32 h = mDrawOffsetY + mAnimPlayer.mOffset.mY - mAnimPlayer.mHeight -
            (mHeightMotion.mBaseHeight + mHeightMotion.mOffset);
    func_02070dfc(m, FX_SinCosTable_[((u16) f >> 4) * 2], FX_SinCosTable_[((u16) f >> 4) * 2 + 1]);
    s32 i;
    s32 j;
    if (mScale == 0x1000) {
        i = g;
        j = h;
    } else {
        i = MUL_FIXED12_ROUNDED(g, mScale);
        j = MUL_FIXED12_ROUNDED(h, mScale);
    }
    s32 k = (mMover.mPosition.mX + MUL_FIXED12_ROUNDED(m[0], i) + MUL_FIXED12_ROUNDED(m[2], j)) >> 0xc;
    s32 l = (mMover.mPosition.mY + MUL_FIXED12_ROUNDED(m[1], i) + MUL_FIXED12_ROUNDED(m[3], j)) >> 0xc;
    mDrawImp.UpdateDrawParams(k, l, CActor::GetSortKey(), c, d, 1);
    if ((mFlags & SKY_ACTOR_IN_WORLD) != 0 && mCamera != 0) {
        mCamera->ProjectToScreen(&mWorldPosition, &k, &l);
        s32 n = GetPerspectiveScale(&mWorldPosition);
        if (n <= 0) {
            return;
        }
        if (g != 0 || h != 0) {
            g = MUL_FIXED12_ROUNDED(g, n) >> 0xc;
            h = MUL_FIXED12_ROUNDED(h, n) >> 0xc;
            k += MUL_FIXED12_ROUNDED(m[0], g) + MUL_FIXED12_ROUNDED(m[2], h);
            l += MUL_FIXED12_ROUNDED(m[1], g) + MUL_FIXED12_ROUNDED(m[3], h);
        }
        mDrawPers.UpdateDrawParams(k, l, n, CActor::GetSortKey(), c, 0);
        gRenderer.AddDrawable(&mDrawPers);
    } else {
        gRenderer.AddDrawable(&mDrawImp);
    }
    if (b != mTransferredCellIndex) {
        if (c->func_ov003_0210a200_inline()) {
            if (mDrawImp.TransferCellChars(c, mData->func_ov003_0210a200_inline(a->mCharsIndex))) {
                mTransferredCellIndex = b;
            }
        } else {
            mTransferredCellIndex = b;
        }
    }
}

s32 CSkyActor::GetPerspectiveScale(Vec3 *a1) {
    s32 v1;

    v1 = GetViewDepth(a1);
    return (0xa646e000 / (s64) v1);
}

s32 CSkyEnemyObject::GetFlatDepthFromTarget(Vec3 *a1) {
    if ((mFlags & SKY_ACTOR_DEPTH_FROM_Z) != 0) {
        return -a1->z;
    }
    return mCamera->GetFlatDepthFromTarget(a1);
}

s32 CSkyActor::GetViewDepth(Vec3 *a1) {
    if ((mFlags & SKY_ACTOR_DEPTH_FROM_Z) != 0) {
        return 0xa646e - a1->z;
    }
    return mCamera->GetViewDepth(a1);
}

void CSkyActor::UpdateHitPosition(s32 a1, s32 a2) {
    Vec2 *v1;

    v1 = GetPosition();
    mHitX = v1->mX;
    mHitY = v1->mY;
    mHitX = mHitX + a1;
    mHitY = mHitY + (a2 + (mHeightMotion.mBaseHeight + mHeightMotion.mOffset));
}

void CSkyActor::UpdateScreenPosition() {
    s32 sp4;
    s32 sp0;

    mCamera->ProjectToScreen(&mWorldPosition, &sp4, &sp0);
    SetPositionXY(sp4 << 0xc, sp0 << 0xc);
}

void CSkyActor::GetPointOnScreen(Vec2 *a1, Vec2 *a2) {
    s32 v12;
    s32 v11;
    s32 v10;
    s32 v9;
    s32 v8;
    s32 v6;
    s32 v7;
    s32 v2;
    SkyCamera *v1;
    struct UnkS32x4 sp8;
    s32 sp4;
    s32 sp0;

    v1 = mCamera;
    v2 = mAngle;
    if (v1 && (mFlags & SKY_ACTOR_CAMERA_ROLL) != 0) {
        v2 -= v1->mAngles.z;
    }
    func_02070dfc(&sp8, FX_SinCosTable_[(u16) v2 >> 4 << 1], FX_SinCosTable_[((u16) v2 >> 4 << 1) + 1]);
    v6 = mDrawOffsetX + mAnimPlayer.mOffset.mX;
    v7 = mDrawOffsetY + mAnimPlayer.mOffset.mY - mAnimPlayer.mHeight -
         (mHeightMotion.mBaseHeight + mHeightMotion.mOffset);
    v6 += a1->mX;
    v7 += a1->mY;
    if ((mFlags & SKY_ACTOR_IN_WORLD) != 0 && mCamera) {
        mCamera->ProjectToScreen(&mWorldPosition, &sp4, &sp0);
        a2->mX = sp4 << 0xc;
        a2->mY = sp0 << 0xc;
        v8 = GetPerspectiveScale(&mWorldPosition);
    } else {
        a2->mX = mMover.mPosition.mX;
        a2->mY = mMover.mPosition.mY;
        v8 = mScale;
    }
    if (v8 != 0x1000) {
        v6 = FX_Mul(v6, v8);
        v7 = FX_Mul(v7, v8);
    }
    v9 = sp8.mUnk_00;
    v10 = sp8.mUnk_08;
    a2->mX = a2->mX + (FX_Mul(v9, v6) + FX_Mul(v10, v7));
    v11 = sp8.mUnk_04;
    v12 = sp8.mUnk_0c;
    a2->mY = a2->mY + (FX_Mul(v11, v6) + FX_Mul(v12, v7));
}

void CSkyActor::RequestData(CActorDataManage *a1, s32 a2, s32 a3, s32 a4) {
    mActorDataManage = a1;
    mDataFileId = a2;
    mDataKindMask = a3;
    mDataLoadFlags = a4;
    SetData(RequestActorData(mActorDataManage, mDataFileId, mDataKindMask, mDataLoadFlags, 0, 0, 0, 0, 0, 0), 0);
}

void CSkyActor::CDrawPers::UpdateDrawParams(s32 a1, s32 a2, s32 a3, s32 a4, CActorDLCell *a5, s32 a6) {
    mUnk_04 = a4;
    mX = a1;
    mY = a2;
    mScale = a3;
    mCell = a5;
}

s32 CSkyActor::CDrawPers::func_v2(s32 a1, Vec2 *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    CSkyActor *v9;
    s32 v10;

    v1 = 0;
    G3_RestoreMtx(v1);
    v2 = mCell->mOamCount;
    v3 = mActor->mDrawImp.mDrawFlags;
    v4 = v2;
    if ((v3 & 1) != 0) {
        v1 = 1;
    }
    if (v1 == 1) {
        v4 += v2;
    }
    v5 = (v3 & 4) != 0;
    if (v5 == 1) {
        v4 += v2 << 3;
    }
    v6 = (v3 & 2) != 0;
    if (v6 == 1) {
        v4 += v2 << 3;
    }
    v7 = mY;
    G3_Translate(mX, v7, a1 + v4);
    v8 = mScale;
    G3_Scale(v8, v8, 0x1000);
    v9 = (CSkyActor *) mActor;
    if ((v9->mFlags & SKY_ACTOR_PITCH_TILT) != 0 && (v10 = (u16) (0x2aaa - v9->mCamera->mAngles.x)) != 0) {
        MultRotationX(FX_SinCosTable_[v10 >> 4 << 1], FX_SinCosTable_[(v10 >> 4 << 1) + 1]);
    }
    return v4;
}

void CSkyActor::CDrawPers::func_v3(IDrawableListener *param_1) {
    CActor::CDrawImp *v1;

    v1 = &mActor->mDrawImp;
    v1->func_v3(param_1);
}
