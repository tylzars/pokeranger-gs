#include "fx_mtx44.h"
#include "EnvEffect/Filter/EnvEffectFilter.h"
#include "mi_dma_itcm.h"
#include "Graphics/DLChainProcessorRelease.h"
#include "g3_inlines.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/alloc_memory.h"
#include "env_effect_ids.h"

CEnvEffectSnow::CEnvEffectSnow() {
    mSways = NULL;
    mSnowParticles = NULL;
    mIsPlaced = FALSE;
    mIsFadedIn = TRUE;
}

void CEnvEffectSnow::ResetWithEffectId(s32 effectId) {
    mEffectId = effectId;
    Reset();
}

void CEnvEffectSnow::Reset() {
    s32 i;

    CEnvEffectBase::Reset();
    mIsPlaced = FALSE;
    mInstanceIndex = 0;
    mUnused100 = 0;
    for (i = 0; i < 4; i++) {
        mParamRecords[i] = NULL;
        mAnimRecords[i] = NULL;
    }
    mSwayCount = 8;
    mDepthCount = mParticleCount = 0x90;
    mSways = (struct SnowSway *) AllocMemory(mSwayCount * sizeof(*mSways), 4);
    mSnowParticles = (struct SnowParticle *) AllocMemory(mParticleCount * sizeof(*mSnowParticles), 4);
}

void CEnvEffectSnow::Setup(void *data) {
    struct EnvParticleSetup *setup = (struct EnvParticleSetup *) data;
    s32 i __attribute__((aligned(4)));
    s32 effectId;

    mUnused100 = setup->mUnused28;
    i = 0;
    while (i < 4) {
        mParamRecords[i] = setup->mParamRecords[i];
        mAnimRecords[i] = setup->mAnimRecords[i];
        i++;
    }
    SetRectAndPivot(setup->mX, setup->mY, setup->mParamRecord->mWidth, setup->mParamRecord->mHeight, ENV_PIVOT_CENTER);
    mParamRecord = setup->mParamRecord;
    mAnimRecord = setup->mAnimRecord;
    mTimer = mParamRecord->mDuration;
    SetTexture(setup->mTexture, setup->mTexturePalette);
    InitMaterialAndQuad(setup->mParamRecord);
    InitParticles(0);
    mIsPlaced = FALSE;
    mWrapCheckFrames = 1;
    mAnimRecord->InitScaleAnim(&mScaleAnim);
    effectId = mEffectId;
    if (effectId == ENV_EFFECT_SNOW_SLANTED_HEAVIEST) {
        mScaleAnim.mValues.mScaleX = 0x1400;
        mScaleAnim.mValues.mScaleY = 0x2000;
    } else if (effectId == ENV_EFFECT_SNOW_SLANTED_MEDIUM) {
        mScaleAnim.mValues.mScaleX = FIXED12_UNIT;
        mScaleAnim.mValues.mScaleY = 0x1400;
    } else if (effectId == ENV_EFFECT_SNOW_SLANTED_HEAVY) {
        mScaleAnim.mValues.mScaleX = 0x1400;
        mScaleAnim.mValues.mScaleY = 0x1800;
    }
    mState = 0;
    mUpdateFrames = 0;
    ResetFade();
    CEnvEffectBase::SetVisible(FALSE, -1);
}

void CEnvEffectSnow::Release() {
    CEnvEffectBase::Release();
    if (mParticles != NULL) {
        delete mParticles;
        mParticles = NULL;
    }
    if (mParticleSprites != NULL) {
        delete mParticleSprites;
        mParticleSprites = NULL;
    }
    if (mSways != NULL) {
        delete mSways;
        mSways = NULL;
    }
    if (mSnowParticles != NULL) {
        delete mSnowParticles;
        mSnowParticles = NULL;
    }
    mCounter = 0;
}

void CEnvEffectSnow::Update(u32 frameCount) {
    s32 i;

    i = 0;
    while (TRUE) {
        if (i == frameCount) {
            return;
        }
        Advance();
        i++;
    }
}

static inline s32 RandGlobal15() {
    return RandFromContext16(&gRandContext, 0) & 0x7fff;
}

void CEnvEffectSnow::Advance() {
    struct SnowSway *sway = mSways;
    for (s32 k = 0; k < mSwayCount; k++, sway++) {
        sway->mAngle = sway->mAngle + sway->mAnglePerCall;
        s32 effectId = mEffectId;
        if (!(effectId != ENV_EFFECT_SNOW_SLANTED_HEAVIEST && (u32) (effectId - 0x1a) > 2)) {
            sway->mOffsetX = FX_SinCosTable_[(sway->mAngle >> 4) * 2];
        } else if (effectId == ENV_EFFECT_SNOW) {
            sway->mOffsetX = (((s64) FX_SinCosTable_[(sway->mAngle >> 4) * 2] << 0xc) / (k + 2 << 0xc));
        }
    }
    s32 phase;
    struct SnowSway *sways;
    struct SnowParticle *particle;
    s32 i;
    s32 x;
    s32 y;
    phase = mWrapCheckFrames % 8;
    x = mViewX;
    y = mViewY;
    sways = mSways;
    particle = mSnowParticles;
    for (i = 0; i < mParticleCount; i++, particle++) {
        s32 nextX = particle->mX + particle->mVelocityX;
        s32 nextY = particle->mY + particle->mVelocityY;
        particle->mX = nextX;
        particle->mY = nextY;
        particle->mX += sways[particle->mSwayIndex].mOffsetX;
        particle->mScreenX = (particle->mX >> 0xc) - x;
        particle->mScreenY = (particle->mY >> 0xc) - y;
        if (i % 8 == phase) {
            if (particle->mScreenY < -0x20) {
                particle->mY = y + (RandGlobal15() % 16 + 0xc8) << 0xc;
            } else if (particle->mScreenY > 0xe0) {
                particle->mY = y + (-8 - RandGlobal15() % 16) << 0xc;
            }
            if (particle->mScreenX < -0x20) {
                particle->mX = x + (RandGlobal15() % 16 + 0x108) << 0xc;
            } else if (particle->mScreenX > 0x120) {
                particle->mX = x + (-8 - RandGlobal15() % 16) << 0xc;
            }
        }
    }
    mAlpha = AdvanceFade();
    mWrapCheckFrames = mWrapCheckFrames + 1;
    mUpdateFrames = mUpdateFrames + 1;
}

void CEnvEffectSnow::SubmitDraw(IDrawableListener *listener) {
    IDrawableListener *keptListener __attribute__((aligned(4)));
    struct SnowParticle *particle;
    s32 i;
    u32 particleAlpha;
    u32 alphaLimit;
    s32 translateY;
    s32 scaleY;
    IDrawableListener *doneListener;

    keptListener = listener;
    if (mQuadListSizes[0] != 0 && mVisible == TRUE) {
        i = 0;
        G3_MtxMode(GX_MTXMODE_TEXTURE);
        reg_G3_MTX_IDENTITY = i;
        G3_MtxMode(GX_MTXMODE_POSITION);
        particle = mSnowParticles;
        while (i < mParticleCount) {
            G3_PushMtx();
            mQuad.mTexS = particle->mTexAnim.mTexS;
            mQuad.mTexT = particle->mTexAnim.mTexT;
            BuildQuad(&mQuad, 0);
            particleAlpha = particle->mAlpha;
            alphaLimit = mAlpha;
            if (particleAlpha > alphaLimit) {
                mMaterial.mAlpha = alphaLimit;
            } else {
                mMaterial.mAlpha = particleAlpha;
            }
            BuildMaterial(&mMaterial);
            MI_SendGXCommand(3, mMaterialList, mMaterialListSize);
            translateY = particle->mScreenY;
            G3_Translate(particle->mScreenX, translateY, 0);
            G3_RotZ(particle->mSin, particle->mCos);
            scaleY = mScaleAnim.mValues.mScaleY;
            G3_Scale(mScaleAnim.mValues.mScaleX, scaleY, FIXED12_UNIT);
            MI_SendGXCommand(3, mQuadLists[0], mQuadListSizes[0]);
            G3_PopMtx(1);
            particle++;
            i++;
        }
        G3_MtxMode(GX_MTXMODE_TEXTURE);
        G3_Identity();
        G3_MtxMode(GX_MTXMODE_POSITION);
    }
    doneListener = keptListener;
    if (!doneListener) {
        return;
    }
    doneListener->OnDrawDone();
}

void CEnvEffectSnow::InitParticles(s32 unused) {
    switch (mEffectId) {
        case ENV_EFFECT_SNOW_SPARSE:
            mParticleCount = 0x28;
            break;
        case ENV_EFFECT_SNOW:
            mParticleCount = 0x60;
            break;
        case ENV_EFFECT_SNOW_SLANTED_LIGHT:
            mParticleCount = 0x30;
            break;
        case ENV_EFFECT_SNOW_SLANTED_MEDIUM:
            mParticleCount = 0x40;
            break;
        case ENV_EFFECT_SNOW_SLANTED_HEAVY:
            mParticleCount = 0x70;
            break;
        case ENV_EFFECT_SNOW_SLANTED_HEAVIEST:
            mParticleCount = 0x88;
            break;
        default:
            mParticleCount = 0x60;
            break;
    }
    struct SnowParticle *particle = mSnowParticles;
    for (s32 i = 0; i < mParticleCount; i++, particle++) {
        if (mEffectId == ENV_EFFECT_SNOW || mEffectId == ENV_EFFECT_SNOW_SPARSE ||
            mEffectId == ENV_EFFECT_SNOW_SLANTED_LIGHT || mEffectId == ENV_EFFECT_SNOW_SLANTED_MEDIUM ||
            mEffectId == ENV_EFFECT_SNOW_SLANTED_HEAVY || mEffectId == ENV_EFFECT_SNOW_SLANTED_HEAVIEST) {
            mMaxAlpha = 0x1f;
            mParamRecords[RandGlobal16(3)]->InitTexAnim(&particle->mTexAnim);
            particle->mSwayIndex = i % 8;
        } else {
            mMaxAlpha = 0x10;
        }
        particle->mAlpha = mMaxAlpha;
        particle->mColor = COLOR15_WHITE;
        particle->mScreenX = i % 16 * 0x12 + ((RandGlobal16(0) & 0x7fff) % 16 - 8);
        if (mEffectId == ENV_EFFECT_SNOW || mEffectId == ENV_EFFECT_SNOW_SPARSE) {
            particle->mScreenY = ((i & 0xfff0) >> 4) * 0x28;
        } else {
            particle->mScreenY = ((i & 0xfff0) >> 4) * 0x18;
        }
        particle->mX = (particle->mScreenX + mViewX) << 0xc;
        particle->mY = (particle->mScreenY + mViewY) << 0xc;
        s32 speed;
        if (mEffectId == ENV_EFFECT_SNOW_SLANTED_HEAVIEST) {
            speed = (RandGlobal16(0) & 0x7fff) % 16 * 0x800 + 0x4000;
        } else if (mEffectId == ENV_EFFECT_SNOW_SLANTED_LIGHT) {
            speed = (RandGlobal16(0) & 0x7fff) % 16 * 0x800 + 0x1c00;
        } else if (mEffectId == ENV_EFFECT_SNOW_SLANTED_MEDIUM) {
            speed = (RandGlobal16(0) & 0x7fff) % 16 * 0x800 + 0x2800;
        } else if (mEffectId == ENV_EFFECT_SNOW_SLANTED_HEAVY) {
            speed = (RandGlobal16(0) & 0x7fff) % 16 * 0x800 + 0x3400;
        } else if (mEffectId == ENV_EFFECT_SNOW || mEffectId == ENV_EFFECT_SNOW_SPARSE) {
            speed = (RandGlobal16(0) & 0x7fff) % 16 * 0x100 + 0x400;
        } else {
            speed = (RandGlobal16(0) & 0x7fff) % 7 * 0x40 + 0x10;
        }
        s32 angle;
        switch (mEffectId) {
            case ENV_EFFECT_SNOW_SLANTED_HEAVIEST:
                angle = ANGLE_DOWN_RIGHT;
                break;
            case ENV_EFFECT_SNOW_SLANTED_LIGHT:
                angle = 0x3555;
                break;
            case ENV_EFFECT_SNOW_SLANTED_MEDIUM:
                angle = 0x2ccd;
                break;
            case ENV_EFFECT_SNOW_SLANTED_HEAVY:
                angle = 0x2aab;
                break;
            default:
                angle = ANGLE_DOWN;
                break;
        }
        particle->mVelocityX = FX_Mul(speed, FX_SinCosTable_[(angle >> 4) * 2 + 1]);
        particle->mVelocityY = FX_Mul(speed, FX_SinCosTable_[(angle >> 4) * 2]);
        switch (mEffectId) {
            case ENV_EFFECT_SNOW_SLANTED_HEAVIEST:
                angle = 0x6aab;
                break;
            case ENV_EFFECT_SNOW_SLANTED_LIGHT:
                angle = ANGLE_DOWN_LEFT;
                break;
            case ENV_EFFECT_SNOW_SLANTED_MEDIUM:
                angle = 0x5b06;
                break;
            case ENV_EFFECT_SNOW_SLANTED_HEAVY:
                angle = 0x5555;
                break;
            default:
                angle = 0;
                break;
        }
        particle->mSin = FX_SinCosTable_[(angle >> 4) * 2];
        particle->mCos = FX_SinCosTable_[(angle >> 4) * 2 + 1];
    }
    struct SnowSway *sway = mSways;
    for (s32 i = 0; i < mSwayCount; i++, sway++) {
        sway->mAngle = RandGlobal16(0x40) * 0x3ff;
        if (mEffectId == ENV_EFFECT_SNOW_SLANTED_HEAVIEST) {
            sway->mAnglePerCall = 0x100;
        } else if (mEffectId == ENV_EFFECT_SNOW || mEffectId == ENV_EFFECT_SNOW_SPARSE) {
            sway->mAnglePerCall = 0x200;
        } else {
            sway->mAnglePerCall = 0;
        }
        sway->mOffsetX = 0;
    }
    s32 stepCount = RandGlobal16(0x10) + 0x80;
    for (s32 i = 0; i < stepCount; i++) {
        Advance();
    }
    mIsPlaced = TRUE;
}

s32 CEnvEffectSnow::SetupDraw(s32 depth, struct Vec2 *camera) {
    G3_RestoreMtx(0);
    volatile Vec2 origin;
    s32 px = camera->mX >> 12;
    s32 py = camera->mY >> 12;
    s32 x = px - 128;
    s32 y = py - 96;
    mViewX = x;
    mViewY = y;
    s32 z = depth + mDepthCount;
    origin.mX = px;
    reg_G3_MTX_TRANS = x;
    origin.mY = py;
    reg_G3_MTX_TRANS = y;
    reg_G3_MTX_TRANS = z;
    origin.mX = x;
    origin.mY = y;
    if (mIsPlaced == FALSE) {
        if (mUpdateFrames <= 2) {
            mUpdateFrames++;
        } else {
            CEnvEffectBase::SetVisible(mIsFadedIn, -1);
            InitParticles(0);
        }
    }
    return mDepthCount;
}

void CEnvEffectSnow::FadeOut(s32 frameCount) {
    StartFade(FALSE, frameCount);
}

void CEnvEffectSnow::FadeIn(s32 frameCount) {
    StartFade(TRUE, frameCount);
}

void CEnvEffectSnow::SetupQuad() {}

CEnvEffectSnow::~CEnvEffectSnow() {}
