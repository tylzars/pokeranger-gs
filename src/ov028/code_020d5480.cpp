#include "main/code_0200fbcc.h"
#include "ov028/code_020d1b80_ov028.h"
#include "g3_inlines.h"

void CDemoActor::func_v2(s32 a1) {
    CActor::func_v2(a1);
}

void CDemoActor::func_ov028_020d548c(s32 a1) {
    s32 v1;

    v1 = mFacingAngle;
    func_v5(a1, 0);
    SetFacingAngle(v1);
    mMover.mMoveKind = 6;
    mMover.mMoveFrames = 0;
    mMover.mMoveFrameCount = 0;
    mUnk_1d4 = 1;
}

static inline CActorDLCell *func_ov028_020d54d8_inline2(struct ActorCellBank *a0, s32 a1) {
    return a0->mCells[a1];
}

static inline s32 func_ov028_020d54d8_inline(CDemoActor *a0) {
    return a0->mAnimPlayer.mHeight;
}

void CDemoActor::func_v3() {
    struct ActorAnim *v1;
    struct ActorCellBank *v2;
    s32 v3;
    CActorDLCell *v5;
    CActorDLCell *v6;
    Unk020031ac *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    u32 v11;
    s32 v12;
    s32 v13;

    if (!mData) {
        return;
    }
    if (GetSortKey() < 0) {
        v1 = mAnim;
        if (v1 == 0) {
            return;
        }
        v2 = mData->GetCellBank(v1);
        if (!v2) {
            return;
        }
        v3 = mAnimPlayer.mCellIndex;
        v5 = func_ov028_020d54d8_inline2(v2, v3);
        v6 = v2->mPlainCells ? v2->mPlainCells[v3] : 0;
        if (!v5) {
            return;
        }
        v7 = GetPosition();
        v8 = v7->mUnk_00 + mAnimPlayer.mOffset.mUnk_00 >> 0xc;
        v9 = v7->mUnk_04 + mAnimPlayer.mOffset.mUnk_04 -
                 (mHeightMotion.mBaseHeight + mHeightMotion.mOffset + func_ov028_020d54d8_inline(this)) >>
             0xc;
        mDrawImp.UpdateDrawParams(v8, v9, GetSortKey(), v5, v6, mElapsedFrames);
        v10 = mDrawImp.mScaleX;
        func_ov028_020d5664(&mUnk_200, v8, v9, v10, v5, GetSortKey());
        v11 = mAlpha;
        v12 = mAnimPlayer.mAlpha;
        if (v11 < 0x1f) {
            v13 = v12 * v11;
            v12 = v13 / 0x1f;
        }
        mDrawImp.mAlpha = v12 >> 0xc;
        if (v12 < 0x1000) {
            return;
        }
        gRenderer.AddDrawable(&mUnk_200);
        return;
    }
    CActor::func_v3();
}

void func_ov028_020d5664(CDemoActor::CDraw *a0, s32 a1, s32 a2, s32 a3, CActorDLCell *a4, s32 a5) {
    a0->mUnk_04 = a5;
    a0->mUnk_10 = a1;
    a0->mUnk_14 = a2;
    a0->mUnk_18 = a4;
    a0->mUnk_1c = a5;
}

s32 CDemoActor::CDraw::func_v2(s32 a1, struct Unk020031ac *a2) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = mUnk_18->mOamCount;
    G3_RestoreMtx(0);
    v2 = mUnk_1c + v1;
    v3 = mUnk_14;
    G3_Translate(mUnk_10, v3, v2);
    return 0;
}

void CDemoActor::CDraw::func_v3(IDrawableListener *a1) {
    CActor::CDrawImp *v1;

    v1 = &mUnk_0c->mDrawImp;
    v1->func_v3(a1);
}
