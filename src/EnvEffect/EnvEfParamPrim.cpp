#include "g3_inlines.h"
#include "mi_dma_itcm.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "Graphics/DLChainProcessorRelease.h"
#include "EnvEffect/EnvEffectAnims.h"
#include "vector_multiply_add_and_distance.h"
#include "fx_mtx44.h"
#include "env_effect_ids.h"

CEnvEfParamPrim::CEnvEfParamPrim() {
    mCounter = 0;
    mTextureWidth = 0;
    mTextureHeight = 0;
    mDepthCount = -4;
}

void CEnvEfParamPrim::Reset() {
    s32 zero;

    zero = 0;
    mDrawSortKey = zero;
    mNext = NULL;
    mDepthCount = 1;
    mQuadListIndex = zero;
    mVisible = zero;
    mCounter = zero;
    mTextureWidth = zero;
    mTextureHeight = zero;
    mFollowsActor = zero;
    mIsRotated = zero;
    mHasEndPosition = zero;
    mHasArc = zero;
    mIsStopped = TRUE;
    mRotationPerFrame = zero;
    mVelocityY = zero;
    mVelocityX = zero;
    mState = mVelocityX;
    mShownFrames = zero;
    mStartDelayTimer = zero;
    mTexOffsetT = zero;
    mActorOffsetY = zero;
    mActorOffsetX = zero;
    mScaleX = FIXED12_UNIT;
    mScaleY = FIXED12_UNIT;
    mEndY = zero;
    mEndX = zero;
    mSortsByY = zero;
    mAlpha = 0x1f;
    do {
        mExtraAnimRecords[zero] = NULL;
        zero++;
    } while (zero < 4);
    mFadeOutAnimRecord = NULL;
    SetRectAndPivot(0x40, 0x40, 0x80, 0x80, ENV_PIVOT_CENTER);
    mCornerOffsets = NULL;
}

void CEnvEfParamPrim::Setup(void *setupData) {
    struct EnvParticleSetup *setup = (struct EnvParticleSetup *) setupData;
    EnvEffectParamRecord *record __attribute__((aligned(4)));
    CTexture *texture;
    struct EnvEffectMaterial *material;
    EnvEffectQuad *quad;

    record = setup->mParamRecord;
    SetRectAndPivot(setup->mX, setup->mY, setup->mParamRecord->mWidth, record->mHeight, record->mPivotMode);
    mParamRecord = record;
    mTimer = record->mDuration;
    mActor = setup->mActor;
    mAnimRecord = setup->mAnimRecord;
    mFadeOutAnimRecord = setup->mAnimRecords[1];
    mExtraAnimRecords[3] = setup->mAnimRecords[3];
    texture = setup->mTexture;
    if (texture) {
        mTexture = texture;
        mTexturePalette = setup->mTexturePalette;
        mTextureWidth = 8 << mTexture->mWidthCode;
        mTextureHeight = 8 << mTexture->mHeightCode;
    } else {
        mTextureHeight = 0x10;
        mTextureWidth = 0x10;
    }
    mMaterial.mTexture = mTexture;
    mMaterial.mTexturePalette = mTexturePalette;
    mMaterial.mPolygonId = 0;
    mMaterial.mRepeatMode = G3_TEX_REPEAT_NONE;
    mMaterial.mFlipMode = G3_TEX_FLIP_NONE;
    mMaterial.mPaletteIndex = 0;
    mMaterial.mAlpha = setup->mParamRecord->mAlpha;
    mMaterial.mPolygonFlags = 0;
    material = &mMaterial;
    mMaterial.mColor = setup->mColor;
    if (mMaterialList == NULL) {
        InitMaterial(material);
    } else {
        BuildMaterial(material);
    }
    mQuad.mUnused00 = 0;
    mQuad.mUnused02 = 0;
    mQuad.mBufferSize = 0x38;
    mQuad.mUnused14 = 0;
    mQuad.mUnused18 = 0;
    quad = &mQuad;
    mQuad.mTexS = setup->mParamRecord->mTexS;
    mQuad.mTexT = setup->mParamRecord->mTexT;
    mQuad.mWidth = mWidth;
    mQuad.mHeight = mHeight;
    mQuad.mTextureWidth = mTextureWidth;
    mQuad.mTextureHeight = mTextureHeight;
    if (mQuadLists[0] == NULL) {
        InitQuad(quad, 0);
    } else {
        BuildQuad(quad, 0);
    }
    mParamRecord->InitTexAnim(&mTexAnim);
    BuildQuad(&mQuad, 0);
    mAnimRecord->InitScaleAnim(&mScaleAnim);
    mParamRecord->InitFade(&mFade, 1);
    CEnvEffectBase::SetVisible(FALSE, -1);
}

void CEnvEfParamPrim::Release() {
    CEnvEffectBase::Release();
    mCounter = 0;
    mTextureWidth = 0;
    mTextureHeight = 0;
}

const struct EnvEffectCorners gNarrowTopCorners[1] = {{0x38, 0, 0, 0, 0, 0, -0x38, 0}};

static inline void SetPrimSortKey(CEnvEfParamPrim *prim, s32 sortY, s32 otherKey) {
    if (prim->mSortsByY == TRUE) {
        if (prim->mEffectId == ENV_EFFECT_MAP_PAIR_STRETCHED) {
            sortY += 0x1f;
        }
        if (prim->mEffectId == ENV_EFFECT_MAP_PAIR_UNSTRETCHED) {
            sortY += 0x1d;
        }
        prim->mDrawSortKey = sortY;
    } else {
        prim->mDrawSortKey = otherKey;
    }
}

void CEnvEfParamPrim::Update(u32 elapsed) {
    bool isShown = true;
    bool isMoving = true;
    s32 copiesX = 1;

    if (mIsStopped == TRUE) {
        return;
    }
    u32 i = 0;
    for (;;) {
        if (elapsed == i) {
            return;
        }
        if (mEffectId == ENV_EFFECT_MAP_PAIR_STRETCHED) {
            copiesX = 0;
        }
        if (mStartDelayTimer != 0) {
            CEnvEffectBase::SetVisible(FALSE, -1);
            mStartDelayTimer--;
            if (mStartDelayTimer == 0 && mEffectId == ENV_EFFECT_THUNDER_STRIKE) {
                gEnvEffectManage.StartEffect(ENV_EFFECT_RUIN_THUNDER_FILTER, -1);
                gEnvEffectManage.StartEffect(ENV_EFFECT_RUIN_THUNDER_MODEL_MAP_290, -1);
                gEnvEffectManage.StartEffect(ENV_EFFECT_RUIN_THUNDER_MODEL_MAP_291, -1);
            }
            return;
        }
        switch (mState) {
            case ENV_PRIM_RUNNING: {
                s32 reachedLimit;
                if (mEffectId == ENV_EFFECT_CHAPTER_38_GROWING_PRIM ||
                    mEffectId == ENV_EFFECT_CHAPTER_38_GROWING_PRIM_ALT || mEffectId == ENV_EFFECT_LANDING_SPLASH ||
                    mEffectId == ENV_EFFECT_ACTOR_CONE_GROWING) {
                    reachedLimit = mScaleAnim.AdvanceBoth();
                } else {
                    reachedLimit = mScaleAnim.AdvanceUniform(copiesX);
                }
                mFade.Advance(0);
                if (mEffectId == ENV_EFFECT_SPOUT_SILENT && reachedLimit == 1) {
                    if (mAnimRecord != mExtraAnimRecords[3]) {
                        mAnimRecord = mExtraAnimRecords[3];
                        mAnimRecord->InitScaleAnim(&mScaleAnim);
                    }
                }
                if (mTimer != 0 && mShownFrames >= mTimer) {
                    mShownFrames = 0;
                    mState = ENV_PRIM_FADE_OUT;
                    mParamRecord->InitFade(&mFade, 0);
                    if (mParamRecord->mFadeOutAnimIndex != 0) {
                        mFadeOutAnimRecord->InitScaleAnim(&mScaleAnim);
                    }
                } else {
                    mShownFrames++;
                }
                break;
            }
            case ENV_PRIM_FADE_OUT:
                if (mEffectId == ENV_EFFECT_ACTOR_CONE_GROWING || mEffectId == ENV_EFFECT_LANDING_SPLASH ||
                    mEffectId == ENV_EFFECT_THUNDER_BOLT) {
                    mScaleAnim.AdvanceBoth();
                } else {
                    mScaleAnim.AdvanceUniform(copiesX);
                }
                if (mFade.Advance(0) == 1 || isShown == 0) {
                    mState = ENV_PRIM_DONE;
                    mIsDone = TRUE;
                }
                break;
            case ENV_PRIM_DONE:
                mIsDone = TRUE;
                break;
        }
        if (mFollowsActor == TRUE) {
            if (mActor) {
                Vec2 *actorPosition = mActor->GetPosition();
                Vec2 followed __attribute__((aligned(4)));
                Vec2 *followedPtr = &followed;
                s32 actorX = actorPosition->mX;
                s32 actorY = actorPosition->mY;
                followedPtr->mX = actorX;
                followedPtr->mY = actorY;
                followed.mX += mActorOffsetX;
                followed.mY += mActorOffsetY;
                mX = followed.mX >> 0xc;
                mY = followed.mY >> 0xc;
            }
        } else if (isMoving == 1) {
            mPrevPositionX = mPositionX;
            mPrevPositionY = mPositionY;
            mPositionX += mVelocityX;
            mPositionY += mVelocityY;
            if (mHasArc == TRUE) {
                mArc.Advance(1);
                mPositionY -= mArc.mHeight;
            }
            if (mHasEndPosition == TRUE) {
                Vec3 velocityOrTarget;
                Vec3 originOrPosition;
                velocityOrTarget.x = mVelocityX;
                velocityOrTarget.y = mVelocityY;
                velocityOrTarget.z = 0;
                originOrPosition.x = originOrPosition.y = originOrPosition.z = 0;
                s32 stepLength = VEC_Distance(&velocityOrTarget, &originOrPosition);
                velocityOrTarget.x = mEndX;
                velocityOrTarget.y = mEndY;
                originOrPosition.x = mPositionX;
                originOrPosition.y = mPositionY;
                if (VEC_Distance(&velocityOrTarget, &originOrPosition) <= stepLength) {
                    mHasEndPosition = mVelocityX = mVelocityY = 0;
                    mPositionX = mEndX;
                    mPositionY = mEndY;
                }
            }
            mX = mPositionX >> 0xc;
            mY = mPositionY >> 0xc;
            if (mEffectId == ENV_EFFECT_MAP_PAIR_STRETCHED || mEffectId == ENV_EFFECT_MAP_PAIR_UNSTRETCHED) {
                SetPrimSortKey(this, mY, mY - 0x18);
            } else if (mSortsByY == TRUE) {
                SetPrimSortKey(this, mY, mY);
            }
        }
        if (isShown == 1) {
            if (mAlpha < mFade.mAlpha) {
                mMaterial.mAlpha = mAlpha;
            } else {
                mMaterial.mAlpha = mFade.mAlpha;
            }
            if (mMaterial.mAlpha == 0) {
                isShown = false;
            }
            BuildMaterial(&mMaterial);
            mTexAnim.Advance();
            mQuad.mTexS = mTexAnim.mTexS;
            mQuad.mTexT = mTexAnim.mTexT;
            BuildQuad(&mQuad, 0);
            mDrawScaleX = FX_Mul(mScaleAnim.mValues.mScaleX, mScaleX);
            mDrawScaleY = FX_Mul(mScaleAnim.mValues.mScaleY, mScaleY);
            if (mEffectId == ENV_EFFECT_THUNDER_BOLT && (mCounter & 2) != 0) {
                mTexOffsetT -= 0x200000;
            }
            if (mEffectId == ENV_EFFECT_THUNDER_STRIKE || mEffectId == ENV_EFFECT_THUNDER_UNDERLAY) {
                mQuad.mFlipFlags = mCounter & ENV_QUAD_FLIP_S;
            }
        }
        if (mEffectId != ENV_EFFECT_MAP_PAIR_STRETCHED && mEffectId != ENV_EFFECT_MAP_PAIR_UNSTRETCHED) {
            CEnvEffectBase::SetVisible(isShown, -1);
        }
        if (mIsRotated == TRUE) {
            mRotationAngle = mRotationAngle + mRotationPerFrame;
        }
        if (mEffectId == ENV_EFFECT_FLARE_GLOW_SPINNING || mEffectId == ENV_EFFECT_SKY_ENEMY_GLOW_SPINNING) {
            mQuad.mFlipFlags = mCounter & (ENV_QUAD_FLIP_S | ENV_QUAD_FLIP_T);
        }
        mCounter++;
        i++;
    }
}

void CEnvEfParamPrim::SubmitDraw(IDrawableListener *listener) {
    s32 texOffsetT;
    s32 scaledPivotX;
    s32 scaledPivotY;
    s32 screenY;
    s32 pivotX;
    s32 pivotY;
    s32 sinIndex;
    s32 scaleY;

    if (mQuadListSizes[0] != 0 && mVisible == 1) {
        MI_SendGXCommand(3, mMaterialList, mMaterialListSize);
        G3_MtxMode(GX_MTXMODE_TEXTURE);
        G3_Identity();
        texOffsetT = mTexOffsetT;
        G3_Translate(0, texOffsetT, 0);
        G3_MtxMode(GX_MTXMODE_POSITION);
        scaledPivotX = FX_Mul(mPivotX << 0xc, mDrawScaleX);
        scaledPivotY = FX_Mul(mPivotY << 0xc, mDrawScaleY);
        screenY = mY;
        G3_Translate(mX, screenY, 0);
        pivotX = scaledPivotX >> 0xc;
        pivotY = scaledPivotY >> 0xc;
        if (mIsRotated == TRUE) {
            sinIndex = mRotationAngle >> 4 << 1;
            G3_RotZ(FX_SinCosTable_[sinIndex], FX_SinCosTable_[sinIndex + 1]);
        }
        G3_Translate(-pivotX, -pivotY, 0);
        scaleY = mDrawScaleY;
        G3_Scale(mDrawScaleX, scaleY, FIXED12_UNIT);
        MI_SendGXCommand(3, mQuadLists[0], mQuadListSizes[0]);
    }
    if (listener != NULL) {
        listener->OnDrawDone();
    }
}

void CEnvEfParamPrim::SetPosition(struct Vec2 *position, s32 depth) {
    mPositionX = position->mX;
    mPositionY = position->mY;
    mPrevPositionX = mPositionX;
    mPrevPositionY = mPositionY;
    mX = position->mX >> 0xc;
    mY = position->mY >> 0xc;
}

void CEnvEfParamPrim::SetScale(struct Vec2 *scale, s32 depth) {
    mScaleX = scale->mX;
    mScaleY = scale->mY;
}

void CEnvEfParamPrim::SetupFromParams(EnvEffectParams *params) {
    s32 value;
    s32 polygonId;
    s32 travelTime;

    SetEffectId(params->mEffectId);
    mSortsByY = params->mSortsByY;
    SetPosition((struct Vec2 *) &params->mPosition, -1);
    value = params->mDrawOrder;
    switch (mSortsByY) {
        case 1:
            value = mY;
            if (mEffectId == ENV_EFFECT_MAP_PAIR_STRETCHED) {
                value += 31;
            }
            if (mEffectId == ENV_EFFECT_MAP_PAIR_UNSTRETCHED) {
                value += 29;
            }
            mDrawSortKey = value;
            break;
        default:
            mDrawSortKey = value;
            break;
    }
    mVelocityAngle = params->mAngle;
    mUnused11E = params->mUnused0C;
    polygonId = params->mPolygonId;
    if (polygonId == -1) {
        mMaterial.mPolygonId = RandGlobal16(8) + 40;
    } else {
        mMaterial.mPolygonId = polygonId;
    }
    s32 cosine __attribute__((aligned(4))) = FX_CosIdx(mVelocityAngle);
    s32 sine = FX_SinIdx(mVelocityAngle);
    value = params->mSpeed;
    mVelocityX = FX_Mul(value, cosine);
    mVelocityY = FX_Mul(value, sine);
    CEnvEffectBase::SetVisible(TRUE, -1);
    if (params->mEndPosition.mX != ENV_EFFECT_VALUE_UNSET) {
        travelTime = params->mTravelFrames << 12;
        mVelocityX = ((s64) (params->mEndPosition.mX - mPositionX) << 12) / travelTime;
        mEndX = params->mEndPosition.mX;
        mVelocityY = ((s64) (params->mEndPosition.mY - mPositionY) << 12) / travelTime;
        mEndY = params->mEndPosition.mY;
        mHasEndPosition = TRUE;
    }
    if (params->mDuration != ENV_EFFECT_VALUE_UNSET) {
        mTimer = params->mDuration;
    }
    if (params->mStartDelay != ENV_EFFECT_VALUE_UNSET) {
        mStartDelayTimer = params->mStartDelay;
    }
    if (mEffectId != ENV_EFFECT_THUNDER_BOLT && mEffectId != ENV_EFFECT_THUNDER_STRIKE &&
        mEffectId != ENV_EFFECT_THUNDER_UNDERLAY) {
        mIsStopped = FALSE;
    } else {
        CEnvEffectBase::SetVisible(FALSE, -1);
        mIsStopped = TRUE;
    }
    if (mEffectId == ENV_EFFECT_MAP_PAIR_STRETCHED || mEffectId == ENV_EFFECT_MAP_PAIR_UNSTRETCHED) {
        CEnvEffectBase::SetVisible(FALSE, -1);
        if (mEffectId == ENV_EFFECT_MAP_PAIR_UNSTRETCHED) {
            mMaterial.mPolygonFlags = GX_POLYGON_ATTR_MISC_XLU_DEPTH_UPDATE;
        }
    }
    if (mEffectId == ENV_EFFECT_CHAPTER_38_PULSING_PRIM) {
        mMaterial.mPolygonFlags = GX_POLYGON_ATTR_MISC_XLU_DEPTH_UPDATE;
    }
    if (mEffectId == ENV_EFFECT_SKY_SHOT_CHARGE || mEffectId == ENV_EFFECT_SKY_RAY_GROUP_THIRD ||
        mEffectId == ENV_EFFECT_CHAPTER_38_PULSING_PRIM) {
        mScaleAnim.mValues.mIsPingPong = TRUE;
    }
    if (mEffectId == ENV_EFFECT_ACTOR_CONE_GROWING || mEffectId == ENV_EFFECT_FLARE_GLOW ||
        mEffectId == ENV_EFFECT_FLARE_GLOW_SPINNING || mEffectId == ENV_EFFECT_SKY_EVENT_10_ACTOR_PRIM ||
        mEffectId == ENV_EFFECT_ACTOR_CONE) {
        mFollowsActor = TRUE;
    }
    if (mEffectId == ENV_EFFECT_FLARE_GLOW_SPINNING || mEffectId == ENV_EFFECT_SKY_ENEMY_GLOW_SPINNING) {
        mIsRotated = TRUE;
        mRotationPerFrame = 4;
    }
    if (mEffectId == ENV_EFFECT_ACTOR_CONE_GROWING || mEffectId == ENV_EFFECT_ACTOR_CONE) {
        mCornerOffsets = gNarrowTopCorners;
    }
    if (mEffectId == ENV_EFFECT_LANDING_FLOOR_ONE) {
        mHasArc = TRUE;
        InitArcMotion(&mArc, (struct Vec2 *) &params->mPosition, (struct Vec2 *) &params->mPosition, 8, 194);
    }
    if (mEffectId == ENV_EFFECT_LANDING_SPLASH) {
        mHasArc = TRUE;
        InitArcMotion(&mArc, (struct Vec2 *) &params->mPosition, (struct Vec2 *) &params->mPosition, 16, 20);
    }
    if (mEffectId == ENV_EFFECT_LANDING_SPLASH_DROPS) {
        mHasArc = TRUE;
        InitArcMotion(&mArc, (struct Vec2 *) &params->mPosition, (struct Vec2 *) &params->mPosition, 10, 337);
    }
    mMaterial.mRepeatMode = params->mRepeatMode;
    mMaterial.mFlipMode = params->mFlipMode;
    BuildMaterial(&mMaterial);
    mQuad.mFlipFlags = params->mFlipFlags;
    if (params->mScaleX != 0) {
        mScaleAnim.mMaxScaleX = params->mScaleX;
    }
    if (params->mScaleY != 0) {
        mScaleAnim.mMaxScaleY = params->mScaleY;
    }
    switch (mFollowsActor) {
        case 1:
            if (params->mPosition.mX != ENV_EFFECT_VALUE_UNSET) {
                mActorOffsetX = params->mPosition.mX;
            }
            if (params->mPosition.mY != ENV_EFFECT_VALUE_UNSET) {
                mActorOffsetY = params->mPosition.mY;
            }
            break;
    }
}

s32 CEnvEfParamPrim::SetupDraw(s32 baseDepth, struct Vec2 *viewPosition) {
    CEnvEffectBase::SetupDraw(baseDepth, viewPosition);
}

void CEnvEfParamPrim::Start() {
    if (mStartDelayTimer == 0) {
        CEnvEffectBase::SetVisible(TRUE, -1);
    }
    mIsStopped = FALSE;
}

void CEnvEfParamPrim::Stop() {
    s32 effectId;

    CEnvEffectBase::SetVisible(FALSE, -1);
    mIsStopped = TRUE;
    effectId = mEffectId;
    if (effectId != ENV_EFFECT_MAP_PAIR_STRETCHED && effectId != ENV_EFFECT_MAP_PAIR_UNSTRETCHED) {
        mIsDone = TRUE;
    }
}

void CEnvEfParamPrim::SetParams(EnvEffectParams *params) {
    s32 x;
    s32 y;
    s32 height;
    s32 fixedHeight;
    s32 fixedPrimHeight;
    s32 scaleY;

    if (params->mAngle != ENV_EFFECT_VALUE_UNSET) {
        mIsRotated = TRUE;
        mRotationAngle = params->mAngle;
    }
    x = params->mPosition.mX;
    if (x != ENV_EFFECT_VALUE_UNSET) {
        mPositionX = x;
        mX = x >> 0xc;
    }
    y = params->mPosition.mY;
    if (y != ENV_EFFECT_VALUE_UNSET) {
        mPositionY = y;
        mY = y >> 0xc;
    }
    mPrevPositionX = mPositionX;
    mPrevPositionY = mPositionY;
    height = params->mHeight;
    if (height == ENV_EFFECT_VALUE_UNSET) {
        return;
    }
    fixedHeight = height << 0xc;
    fixedPrimHeight = mHeight << 0xc;
    scaleY = (((s64) fixedHeight << 0xc) / fixedPrimHeight);
    mScaleAnim.mValues.mScaleY = scaleY;
    mScaleAnim.mMaxScaleY = scaleY;
}
