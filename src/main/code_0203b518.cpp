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
    CEnvEffectEmitPrim *self = this;
    s32 zeroOrIndex;

    zeroOrIndex = 0;
    self->mDrawSortKey = zeroOrIndex;
    self->mNext = 0;
    self->mDepthCount = 1;
    self->mQuadListIndex = zeroOrIndex;
    self->mVisible = zeroOrIndex;
    self->mCounter = zeroOrIndex;
    self->mTextureWidth = zeroOrIndex;
    self->mTextureHeight = zeroOrIndex;
    self->mUnk_e8 = zeroOrIndex;
    self->mIsRotated = zeroOrIndex;
    self->mHasEndPosition = zeroOrIndex;
    self->mIsStopped = TRUE;
    self->mVelocityY = zeroOrIndex;
    self->mVelocityX = zeroOrIndex;
    self->mState = zeroOrIndex;
    self->mShownFrames = zeroOrIndex;
    self->mStartDelayTimer = zeroOrIndex;
    self->mViewX = -0x100;
    self->mViewY = -0x100;
    self->mEndY = zeroOrIndex;
    self->mEndX = zeroOrIndex;
    self->mSortsByY = zeroOrIndex;
    for (; zeroOrIndex < 4; zeroOrIndex++) {
        self->mExtraAnimRecords[zeroOrIndex] = NULL;
    }
    self->mFadeOutAnimRecord = NULL;
    SetRectAndPivot(0x40, 0x40, 0x80, 0x80, ENV_PIVOT_CENTER);
}

s32 gEmitPrimRepeatModes[7] = {0, 1, 1, 2, 2, 3, 3};

s32 gEmitPrimFlipModes[7] = {0, 0, 3, 0, 3, 0, 3};

void CEnvEffectEmitPrim::Setup(void *data) {
    struct EnvParticleSetup *setup = (struct EnvParticleSetup *) data;
    struct EnvEffectParamRecord *record __attribute__((aligned(4)));

    record = setup->mParamRecord;
    SetRectAndPivot(setup->mX, setup->mY, setup->mParamRecord->mWidth, record->mHeight, record->mPivotMode);
    mParamRecord = record;
    mTimer = record->mDuration;
    mAnimRecord = setup->mAnimRecord;
    mFadeOutAnimRecord = setup->mAnimRecords[1];
    mExtraAnimRecords[3] = setup->mAnimRecords[3];
    if (setup->mTexture) {
        mTexture = setup->mTexture;
        mTexturePalette = setup->mTexturePalette;
        mTextureWidth = 8 << mTexture->mWidthCode;
        mTextureHeight = 8 << mTexture->mHeightCode;
    } else {
        mTextureWidth = mTextureHeight = 0x10;
    }
    mMaterial.mTexture = mTexture;
    mMaterial.mTexturePalette = mTexturePalette;
    mMaterial.mPolygonId = 0;
    mMaterial.mRepeatMode = gEmitPrimRepeatModes[mParamRecord->mWrapKind];
    mMaterial.mFlipMode = gEmitPrimFlipModes[mParamRecord->mWrapKind];
    mMaterial.mPaletteIndex = 0;
    mMaterial.mAlpha = setup->mParamRecord->mAlpha;
    mMaterial.mPolygonFlags = 0;
    mMaterial.mColor = 0x7fff;
    if (mMaterialList == NULL) {
        InitMaterial(&mMaterial);
    } else {
        BuildMaterial(&mMaterial);
    }
    mQuad.mUnused00 = 0;
    mQuad.mUnused02 = 0;
    mQuad.mBufferSize = 0x38;
    mQuad.mUnused14 = 0;
    mQuad.mUnused18 = 0;
    mQuad.mTexS = setup->mParamRecord->mTexS;
    mQuad.mTexT = setup->mParamRecord->mTexT;
    mQuad.mWidth = mWidth;
    mQuad.mHeight = mHeight;
    mQuad.mTextureWidth = mTextureWidth;
    mQuad.mTextureHeight = mTextureHeight;
    if (mQuadLists[0] == NULL) {
        InitQuad(&mQuad, 0);
    } else {
        BuildQuad(&mQuad, 0);
    }
    mParamRecord->InitTexAnim(&mTexAnim);
    AdvanceTexAnimRandomly(&mTexAnim, 0x20);
    BuildQuad(&mQuad, 0);
    mAnimRecord->InitScaleAnim(&mScaleAnim);
    mParamRecord->InitFade(&mFade, TRUE);
    if ((u16) setup->mDrawOrder == 0xff) {
        mSortsByY = TRUE;
    }
    if (mParamRecord->mRollPerFrame != 0) {
        mIsRotated = TRUE;
        mRollAngle = DEG_TO_ANGLE(mParamRecord->mRollDegrees << 0xc);
        mRollPerFrame = DEG_TO_ANGLE((s32) (((s64) (mParamRecord->mRollPerFrame << 0xc) << 0xc) / 0x10000));
        mRotationY = DEG_TO_ANGLE(mParamRecord->mRotationYDegrees << 0xc);
        mRotationX = DEG_TO_ANGLE(mParamRecord->mRotationXDegrees << 0xc);
        mDepthCount = 0x10;
    }
    if (mParamRecord->mPulseKind != 0) {
        // InitPulseRamp is called with the value mUnk_26 in place of an object
        ((CEnvEffectEmitPrim *) mParamRecord->mPulseKind)->InitPulseRamp(mParamRecord->mFadeOutAlpha, &mFade, 0);
        if (mParamRecord->mSortsByY != 0) {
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

void CEnvEffectEmitPrim::Update(u32 frameCount) {
    s32 count = frameCount;
    BOOL flag __attribute__((aligned(4)));
    s32 i;
    BOOL hitLimit;
    s32 duration;
    s32 stepDistance;
    BOOL sortsByY;
    s32 sortY;
    Vec3 point;
    Vec3 otherPoint;

    flag = TRUE;
    i = 0;
    for (;; i++) {
        if (count == i) {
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
                hitLimit = mScaleAnim.AdvanceUniform(flag);
                mFade.Advance(FALSE);
                if (mEffectId == 0x28 && hitLimit == TRUE) {
                    if (mAnimRecord != mExtraAnimRecords[3]) {
                        mAnimRecord = mExtraAnimRecords[3];
                        mAnimRecord->InitScaleAnim(&mScaleAnim);
                    }
                }
                duration = mTimer;
                if (duration != 0 && mShownFrames >= duration) {
                    mShownFrames = 0;
                    mState = ENV_PRIM_FADE_OUT;
                    mParamRecord->InitFade(&mFade, FALSE);
                    if (mParamRecord->mFadeOutAnimIndex != 0) {
                        mFadeOutAnimRecord->InitScaleAnim(&mScaleAnim);
                    }
                } else {
                    mShownFrames = mShownFrames + 1;
                }
                break;
            case ENV_PRIM_FADE_OUT:
                mScaleAnim.AdvanceUniform(flag);
                if (mFade.Advance(FALSE) == TRUE) {
                    mState = ENV_PRIM_DONE;
                    mIsDone = TRUE;
                }
                break;
        }
        if (flag == TRUE) {
            mPositionX = mPositionX + mVelocityX;
            mPositionY = mPositionY + mVelocityY;
            if (mHasEndPosition == TRUE) {
                point.x = mVelocityX;
                point.y = mVelocityY;
                point.z = 0;
                otherPoint.z = 0;
                otherPoint.y = 0;
                otherPoint.x = 0;
                stepDistance = VEC_Distance(&point, &otherPoint);
                point.x = mEndX;
                point.y = mEndY;
                otherPoint.x = mPositionX;
                otherPoint.y = mPositionY;
                if (VEC_Distance(&point, &otherPoint) <= stepDistance) {
                    mVelocityY = 0;
                    mVelocityX = 0;
                    mHasEndPosition = FALSE;
                    mPositionX = mEndX;
                    mPositionY = mEndY;
                }
            }
            mX = mPositionX >> 0xc;
            mY = mPositionY >> 0xc;
            sortsByY = mSortsByY;
            if (sortsByY == TRUE) {
                sortY = mY;
                if (sortsByY == TRUE) {
                    if (mEffectId == 0x2e) {
                        sortY += 0x1f;
                    }
                    if (mEffectId == 0x2f) {
                        sortY += 0x1d;
                    }
                    mDrawSortKey = sortY;
                } else {
                    mDrawSortKey = sortY;
                }
            }
        }
        mRollAngle += mRollPerFrame;
        mRotationZ = mRollAngle;
        if (flag == TRUE) {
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

void CEnvEffectEmitPrim::SubmitDraw(IDrawableListener *listener) {
    CEnvEffectEmitPrim *self = this;
    s32 pivotX;
    s32 pivotY;
    s32 xAngleIndex;
    s32 yAngleIndex;
    s32 zAngleIndex;

    if (self->mQuadListSizes[0] != 0 && self->mVisible == TRUE) {
        MI_SendGXCommand(3, self->mMaterialList, self->mMaterialListSize);
        reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 0x10;
        G3_MtxMode(3);
        G3_Identity();
        G3_MtxMode(1);
        pivotX = FX_Mul(self->mPivotX * 0x1000, self->mScaleAnim.mValues.mScaleX) >> 12;
        pivotY = FX_Mul(self->mPivotY * 0x1000, self->mScaleAnim.mValues.mScaleY) >> 12;
        G3_Translate(self->mX, self->mY, 0);
        if (self->mIsRotated == TRUE) {
            xAngleIndex = self->mRotationX >> 4 << 1;
            MultRotationX(FX_SinCosTable_[xAngleIndex], FX_SinCosTable_[xAngleIndex + 1]);
            yAngleIndex = self->mRotationY >> 4 << 1;
            MultRotationY(FX_SinCosTable_[yAngleIndex], FX_SinCosTable_[yAngleIndex + 1]);
            zAngleIndex = self->mRotationZ >> 4 << 1;
            G3_RotZ(FX_SinCosTable_[zAngleIndex], FX_SinCosTable_[zAngleIndex + 1]);
        }
        G3_Translate(-pivotX, -pivotY, 0);
        G3_Scale(self->mScaleAnim.mValues.mScaleX, self->mScaleAnim.mValues.mScaleY, 0x1000);
        MI_SendGXCommand(3, self->mQuadLists[0], self->mQuadListSizes[0]);
        G3_MtxMode(3);
        G3_Identity();
        G3_MtxMode(1);
        reg_G3X_DISP3DCNT = reg_G3X_DISP3DCNT & 0xcfef;
    }
    if (!listener) {
        return;
    }
    listener->OnDrawDone();
}

void CEnvEffectEmitPrim::SetPosition(struct Vec2 *position, s32 unused) {
    mPositionX = position->mX;
    mPositionY = position->mY;
    mX = position->mX >> 0xc;
    mY = position->mY >> 0xc;
}

s32 CEnvEffectEmitPrim::SetupDraw(s32 depth, struct Vec2 *camera) {
    Vec2 *cameraPos = camera;
    Vec2 cameraCopy = *cameraPos;
    mViewX = cameraCopy.mX >> 0xc;
    mViewY = cameraCopy.mY >> 0xc;
    mViewX = mViewX - 0x80;
    mViewY = mViewY - 0x60;
    CEnvEffectBase::SetupDraw(depth, cameraPos);
}

void CEnvEffectEmitPrim::Start() {
    if (mStartDelayTimer == 0) {
        CEnvEffectBase::SetVisible(TRUE, -1);
    }
    mIsStopped = FALSE;
}

void CEnvEffectEmitPrim::Stop() {
    s32 effectId;

    CEnvEffectBase::SetVisible(FALSE, -1);
    mIsStopped = TRUE;
    effectId = mEffectId;
    if (effectId != 0x2e && effectId != 0x2f) {
        mIsDone = TRUE;
    }
}

void CEnvEffectEmitPrim::SetParams(EnvEffectParams *params) {
    s32 x;
    s32 y;
    s32 height;
    s32 fixedHeight;
    s32 fixedOwnHeight;
    s32 scaleY;

    if (params->mAngle != 0xffff) {
        mIsRotated = TRUE;
        mRotationZ = params->mAngle;
    }
    x = params->mPosition.mX;
    if (x != 0xffff) {
        mPositionX = x;
        mX = x >> 0xc;
    }
    y = params->mPosition.mY;
    if (y != 0xffff) {
        mPositionY = y;
        mY = y >> 0xc;
    }
    height = params->mHeight;
    if (height == 0xffff) {
        return;
    }
    fixedHeight = height << 0xc;
    fixedOwnHeight = mHeight << 0xc;
    scaleY = (((s64) fixedHeight << 0xc) / fixedOwnHeight);
    mScaleAnim.mValues.mScaleY = scaleY;
    mScaleAnim.mMaxScaleY = scaleY;
}

void CEnvEffectEmitPrim::SetColor(s32 red, s32 green, s32 blue) {
    CEnvEffectBase::SetColor(red, green, blue);
}

CEnvEffectEmitPrim::~CEnvEffectEmitPrim() {}
