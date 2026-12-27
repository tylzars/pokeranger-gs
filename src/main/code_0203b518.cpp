#include "unk_plain_types.h"
#include "main/code_0203a9c8.h"
#include "g3_inlines.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "main/code_02028e3c.h"
#include "main/code_0202b3ec.h"
#include "main/code_0202bfd0.h"
#include "main/code_0203068c.h"
#include "main/code_02039e60.h"
#include "main/code_02023108.h"
#include "mi_dma_itcm.h"
#include "main/code_0202f9c8.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_0203271c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0203b5f8.h"
#include "registers.h"
#include "main/code_02025778.h"
#include "code_020727d4.h"
#include "unk_virtuals.h"
#include "fx_mtx44.h"

typedef s32 (*FN)(...);

CEnvEffectEmitPrim::CEnvEffectEmitPrim() {
    mCounter = 0;
    mTextureWidth = 0;
    mTextureHeight = 0;
    mDepthCount = -4;
}

void CEnvEffectEmitPrim::Reset() {
    CEnvEffectEmitPrim *a0 = this;
    s32 v1;

    v1 = 0;
    a0->mUnk_04 = v1;
    a0->mUnk_08 = 0;
    a0->mDepthCount = 1;
    a0->mQuadListIndex = v1;
    a0->mVisible = v1;
    a0->mCounter = v1;
    a0->mTextureWidth = v1;
    a0->mTextureHeight = v1;
    a0->mUnk_e8 = v1;
    a0->mIsRotated = v1;
    a0->mHasEndPosition = v1;
    a0->mIsStopped = TRUE;
    a0->mVelocityY = v1;
    a0->mVelocityX = v1;
    a0->mState = v1;
    a0->mShownFrames = v1;
    a0->mStartDelayTimer = v1;
    a0->mViewX = -0x100;
    a0->mViewY = -0x100;
    a0->mEndY = v1;
    a0->mEndX = v1;
    a0->mSortsByY = v1;
    for (; v1 < 4; v1++) {
        a0->mExtraAnimRecords[v1] = 0;
    }
    a0->mFadeOutAnimRecord = 0;
    SetRectAndPivot(0x40, 0x40, 0x80, 0x80, ENV_PIVOT_CENTER);
}

s32 data_020a44ec[7] = {0, 1, 1, 2, 2, 3, 3};

s32 data_020a4508[7] = {0, 0, 3, 0, 3, 0, 3};

void CEnvEffectEmitPrim::Setup(void *a1) {
    struct Unk020270cc *b1 = (struct Unk020270cc *) a1;
    struct EnvEffectParamRecord *v1 __attribute__((aligned(4)));

    v1 = b1->mUnk_10;
    SetRectAndPivot(b1->mUnk_08, b1->mUnk_0c, b1->mUnk_10->mWidth, v1->mHeight, v1->mPivotMode);
    mParamRecord = v1;
    mTimer = v1->mDuration;
    mAnimRecord = b1->mUnk_14;
    mFadeOutAnimRecord = b1->mUnk_3c[1];
    mExtraAnimRecords[3] = b1->mUnk_3c[3];
    if (b1->mUnk_00) {
        mTexture = b1->mUnk_00;
        mTexturePalette = b1->mUnk_04;
        mTextureWidth = 8 << mTexture->mWidthCode;
        mTextureHeight = 8 << mTexture->mHeightCode;
    } else {
        mTextureWidth = mTextureHeight = 0x10;
    }
    mMaterial.mTexture = mTexture;
    mMaterial.mTexturePalette = mTexturePalette;
    mMaterial.mPolygonId = 0;
    mMaterial.mRepeatMode = data_020a44ec[mParamRecord->mUnk_18];
    mMaterial.mFlipMode = data_020a4508[mParamRecord->mUnk_18];
    mMaterial.mPaletteIndex = 0;
    mMaterial.mAlpha = b1->mUnk_10->mAlpha;
    mMaterial.mPolygonFlags = 0;
    mMaterial.mColor = 0x7fff;
    if (mMaterialList == 0) {
        InitMaterial(&mMaterial);
    } else {
        BuildMaterial(&mMaterial);
    }
    mQuad.mUnk_00 = 0;
    mQuad.mUnk_02 = 0;
    mQuad.mBufferSize = 0x38;
    mQuad.mUnk_14 = 0;
    mQuad.mUnk_18 = 0;
    mQuad.mTexS = b1->mUnk_10->mTexS;
    mQuad.mTexT = b1->mUnk_10->mTexT;
    mQuad.mWidth = mWidth;
    mQuad.mHeight = mHeight;
    mQuad.mTextureWidth = mTextureWidth;
    mQuad.mTextureHeight = mTextureHeight;
    if (mQuadLists[0] == 0) {
        InitQuad(&mQuad, 0);
    } else {
        BuildQuad(&mQuad, 0);
    }
    mParamRecord->InitTexAnim(&mTexAnim);
    AdvanceTexAnimRandomly(&mTexAnim, 0x20);
    BuildQuad(&mQuad, 0);
    mAnimRecord->InitScaleAnim(&mScaleAnim);
    mParamRecord->InitFade(&mFade, 1);
    if ((u16) b1->mUnk_80 == 0xff) {
        mSortsByY = TRUE;
    }
    if (mParamRecord->mUnk_20 != 0) {
        mIsRotated = TRUE;
        mRollAngle = DEG_TO_ANGLE(mParamRecord->mUnk_1e << 0xc);
        mRollPerFrame = DEG_TO_ANGLE((s32) (((s64) (mParamRecord->mUnk_20 << 0xc) << 0xc) / 0x10000));
        mRotationY = DEG_TO_ANGLE(mParamRecord->mUnk_22 << 0xc);
        mRotationX = DEG_TO_ANGLE(mParamRecord->mUnk_24 << 0xc);
        mDepthCount = 0x10;
    }
    if (mParamRecord->mUnk_26 != 0) {
        // r0 is mUnk_26: InitPulseRamp is a free function (index, value, ...) under a member name
        ((CEnvEffectEmitPrim *) mParamRecord->mUnk_26)->InitPulseRamp(mParamRecord->mFadeOutAlpha, &mFade, 0);
        if (mParamRecord->mUnk_27 != 0) {
            mSortsByY = TRUE;
        }
    }
    CEnvEffectBase::SetVisible(TRUE, -1);
}

void CEnvEffectEmitPrim::Release() {
    CEnvEffectBase::Release();
    mCounter = 0;
    mTextureWidth = 0;
    mTextureHeight = 0;
}

void CEnvEffectEmitPrim::Update(u32 a1) {
    s32 b1 = a1;
    s32 flag __attribute__((aligned(4)));
    s32 v1;
    s32 v5;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    Vec3 spc;
    Vec3 sp0;

    flag = 1;
    v1 = 0;
    for (;; v1++) {
        if (b1 == v1) {
            return;
        }
        if (mStartDelayTimer != 0) {
            CEnvEffectBase::SetVisible(FALSE, -1);
            mStartDelayTimer = mStartDelayTimer - 1;
            return;
        }
        switch (mState) {
            case ENV_PRIM_DONE:
                mIsDone = TRUE;
                break;
            case ENV_PRIM_RUNNING:
                v5 = mScaleAnim.AdvanceUniform(flag);
                mFade.Advance(0);
                if (mEffectId == 0x28 && v5 == 1) {
                    if (mAnimRecord != mExtraAnimRecords[3]) {
                        mAnimRecord = mExtraAnimRecords[3];
                        mAnimRecord->InitScaleAnim(&mScaleAnim);
                    }
                }
                v7 = mTimer;
                if (v7 != 0 && mShownFrames >= v7) {
                    mShownFrames = 0;
                    mState = ENV_PRIM_FADE_OUT;
                    mParamRecord->InitFade(&mFade, 0);
                    if (mParamRecord->mFadeOutAnimIndex != 0) {
                        mFadeOutAnimRecord->InitScaleAnim(&mScaleAnim);
                    }
                } else {
                    mShownFrames = mShownFrames + 1;
                }
                break;
            case ENV_PRIM_FADE_OUT:
                mScaleAnim.AdvanceUniform(flag);
                if (mFade.Advance(0) == 1) {
                    mState = ENV_PRIM_DONE;
                    mIsDone = TRUE;
                }
                break;
        }
        if (flag == 1) {
            mPositionX = mPositionX + mVelocityX;
            mPositionY = mPositionY + mVelocityY;
            if (mHasEndPosition == TRUE) {
                spc.x = mVelocityX;
                spc.y = mVelocityY;
                spc.z = 0;
                sp0.z = 0;
                sp0.y = 0;
                sp0.x = 0;
                v8 = VEC_Distance(&spc, &sp0);
                spc.x = mEndX;
                spc.y = mEndY;
                sp0.x = mPositionX;
                sp0.y = mPositionY;
                if (VEC_Distance(&spc, &sp0) <= v8) {
                    mVelocityY = 0;
                    mVelocityX = 0;
                    mHasEndPosition = FALSE;
                    mPositionX = mEndX;
                    mPositionY = mEndY;
                }
            }
            mX = mPositionX >> 0xc;
            mY = mPositionY >> 0xc;
            v9 = mSortsByY;
            if (v9 == 1) {
                v10 = mY;
                if (v9 == 1) {
                    if (mEffectId == 0x2e) {
                        v10 += 0x1f;
                    }
                    if (mEffectId == 0x2f) {
                        v10 += 0x1d;
                    }
                    mUnk_04 = v10;
                } else {
                    mUnk_04 = v10;
                }
            }
        }
        mRollAngle += mRollPerFrame;
        mRotationZ = mRollAngle;
        if (flag == 1) {
            mMaterial.mAlpha = mFade.mAlpha;
            BuildMaterial(&mMaterial);
            mTexAnim.Advance();
            mQuad.mTexS = mTexAnim.mTexS;
            mQuad.mTexT = mTexAnim.mTexT;
            BuildQuad(&mQuad, 0);
        }
        mCounter = mCounter + 1;
    }
}

typedef s32 (*FN)(...);

void CEnvEffectEmitPrim::func_v3(IDrawableListener *a1) {
    CEnvEffectEmitPrim *a0 = this;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;

    if (a0->mQuadListSizes[0] != 0 && a0->mVisible == 1) {
        MI_SendGXCommand(3, a0->mMaterialList, a0->mMaterialListSize);
        reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 0x10;
        G3_MtxMode(3);
        G3_Identity();
        G3_MtxMode(1);
        v7 = FX_Mul(a0->mPivotX * 0x1000, a0->mScaleAnim.mValues.mScaleX) >> 12;
        v8 = FX_Mul(a0->mPivotY * 0x1000, a0->mScaleAnim.mValues.mScaleY) >> 12;
        G3_Translate(a0->mX, a0->mY, 0);
        if (a0->mIsRotated == TRUE) {
            v9 = a0->mRotationX >> 4 << 1;
            MultRotationX(FX_SinCosTable_[v9], FX_SinCosTable_[v9 + 1]);
            v10 = a0->mRotationY >> 4 << 1;
            MultRotationY(FX_SinCosTable_[v10], FX_SinCosTable_[v10 + 1]);
            v11 = a0->mRotationZ >> 4 << 1;
            G3_RotZ(FX_SinCosTable_[v11], FX_SinCosTable_[v11 + 1]);
        }
        G3_Translate(-v7, -v8, 0);
        G3_Scale(a0->mScaleAnim.mValues.mScaleX, a0->mScaleAnim.mValues.mScaleY, 0x1000);
        MI_SendGXCommand(3, a0->mQuadLists[0], a0->mQuadListSizes[0]);
        G3_MtxMode(3);
        G3_Identity();
        G3_MtxMode(1);
        reg_G3X_DISP3DCNT = reg_G3X_DISP3DCNT & 0xcfef;
    }
    if (!a1) {
        return;
    }
    a1->OnDrawDone();
}

void CEnvEffectEmitPrim::SetPosition(struct Vec2 *a1, s32 a2) {
    mPositionX = a1->mX;
    mPositionY = a1->mY;
    mX = a1->mX >> 0xc;
    mY = a1->mY >> 0xc;
}

s32 CEnvEffectEmitPrim::func_v2(s32 a1, struct Vec2 *a2) {
    Vec2 *p2 = a2;
    Vec2 rp = *p2;
    mViewX = rp.mX >> 0xc;
    mViewY = rp.mY >> 0xc;
    mViewX = mViewX - 0x80;
    mViewY = mViewY - 0x60;
    CEnvEffectBase::func_v2(a1, p2);
}

void CEnvEffectEmitPrim::Start() {
    if (mStartDelayTimer == 0) {
        CEnvEffectBase::SetVisible(TRUE, -1);
    }
    mIsStopped = FALSE;
}

void CEnvEffectEmitPrim::Stop() {
    s32 v1;

    CEnvEffectBase::SetVisible(FALSE, -1);
    mIsStopped = TRUE;
    v1 = mEffectId;
    if (v1 != 0x2e && v1 != 0x2f) {
        mIsDone = TRUE;
    }
}

void CEnvEffectEmitPrim::SetParams(EnvEffectParams *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    if (a1->mAngle != 0xffff) {
        mIsRotated = TRUE;
        mRotationZ = a1->mAngle;
    }
    v1 = a1->mPosition.mUnk_00;
    if (v1 != 0xffff) {
        mPositionX = v1;
        mX = v1 >> 0xc;
    }
    v2 = a1->mPosition.mUnk_04;
    if (v2 != 0xffff) {
        mPositionY = v2;
        mY = v2 >> 0xc;
    }
    v3 = a1->mHeight;
    if (v3 == 0xffff) {
        return;
    }
    v4 = v3 << 0xc;
    v5 = mHeight << 0xc;
    v6 = (((s64) v4 << 0xc) / v5);
    mScaleAnim.mValues.mScaleY = v6;
    mScaleAnim.mMaxScaleY = v6;
}

void CEnvEffectEmitPrim::SetColor(s32 a1, s32 a2, s32 a3) {
    CEnvEffectBase::SetColor(a1, a2, a3);
}

CEnvEffectEmitPrim::~CEnvEffectEmitPrim() {}
