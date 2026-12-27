#include "main/code_02033348.h"
#include "unk_plain_types.h"
#include "code_02074cc8.h"
#include "code_02074ddc.h"
#include "code_0207638c.h"
#include "fx_mtx44.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "main/code_02026a44.h"
#include "main/code_02029ac4.h"
#include "main/code_0203068c.h"
#include "main/code_02033ff8.h"
#include "main/code_02028e3c.h"
#include "mi_dma_itcm.h"
#include "unk_virtuals.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_inlines.h"
#include "main/code_02025778.h"
#include "main/code_0202b3ec.h"
#include "cache_flush_and_invalidate.h"
#include "main/code_0202f9c8.h"
#include "main/code_0203271c.h"
#include "registers.h"
#include "main/code_02034a9c.h"
#include "main/code_02010000.h"
#include "main/code_02023f64.h"
#include "geometry_rotation_and_camera_matrices.h"

typedef s32 (*FN)(...);

typedef s32 (*FN)(...);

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
    mUnk_100 = 0;
    for (i = 0; i < 4; i++) {
        mParamRecords[i] = NULL;
        mAnimRecords[i] = NULL;
    }
    mUnk_3c8.mY = 8;
    mDepthCount = mParticleCount = 0x90;
    mSways = (struct SnowSway *) AllocMemory(mUnk_3c8.mY * 0x8, 4);
    mSnowParticles = (struct SnowParticle *) AllocMemory(mParticleCount * 0x38, 4);
}

void CEnvEffectSnow::Setup(void *data) {
    struct EnvParticleSetup *setup = (struct EnvParticleSetup *) data;
    s32 i __attribute__((aligned(4)));
    s32 effectId;

    mUnk_100 = setup->mUnk_28;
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
    if (effectId == 0x14) {
        mScaleAnim.mValues.mScaleX = 0x1400;
        mScaleAnim.mValues.mScaleY = 0x2000;
    } else if (effectId == 0x1b) {
        mScaleAnim.mValues.mScaleX = 0x1000;
        mScaleAnim.mValues.mScaleY = 0x1400;
    } else if (effectId == 0x1c) {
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

static inline s32 func_02034a9c_inline() {
    return MATH_Rand16_i(&gRandContext, 0) & 0x7fff;
}

void CEnvEffectSnow::Advance() {
    struct SnowSway *sway = mSways;
    for (s32 k = 0; k < mUnk_3c8.mY; k++, sway++) {
        sway->mAngle = sway->mAngle + sway->mAnglePerCall;
        s32 effectId = mEffectId;
        if (!(effectId != 0x14 && (u32) (effectId - 0x1a) > 2)) {
            sway->mOffsetX = FX_SinCosTable_[(sway->mAngle >> 4) * 2];
        } else if (effectId == 0x13) {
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
                particle->mY = y + (func_02034a9c_inline() % 16 + 0xc8) << 0xc;
            } else if (particle->mScreenY > 0xe0) {
                particle->mY = y + (-8 - func_02034a9c_inline() % 16) << 0xc;
            }
            if (particle->mScreenX < -0x20) {
                particle->mX = x + (func_02034a9c_inline() % 16 + 0x108) << 0xc;
            } else if (particle->mScreenX > 0x120) {
                particle->mX = x + (-8 - func_02034a9c_inline() % 16) << 0xc;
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
        G3_MtxMode(3);
        reg_G3_MTX_IDENTITY = i;
        G3_MtxMode(1);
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
            G3_Scale(mScaleAnim.mValues.mScaleX, scaleY, 0x1000);
            MI_SendGXCommand(3, mQuadLists[0], mQuadListSizes[0]);
            G3_PopMtx(1);
            particle++;
            i++;
        }
        G3_MtxMode(3);
        G3_Identity();
        G3_MtxMode(1);
    }
    doneListener = keptListener;
    if (!doneListener) {
        return;
    }
    doneListener->OnDrawDone();
}

typedef s32 (*FN)(...);

void CEnvEffectSnow::InitParticles(s32 a1) {
    switch (mEffectId) {
        case 0x19:
            mParticleCount = 0x28;
            break;
        case 0x13:
            mParticleCount = 0x60;
            break;
        case 0x1a:
            mParticleCount = 0x30;
            break;
        case 0x1b:
            mParticleCount = 0x40;
            break;
        case 0x1c:
            mParticleCount = 0x70;
            break;
        case 0x14:
            mParticleCount = 0x88;
            break;
        default:
            mParticleCount = 0x60;
            break;
    }
    struct SnowParticle *particle = mSnowParticles;
    for (s32 i = 0; i < mParticleCount; i++, particle++) {
        if (mEffectId == 0x13 || mEffectId == 0x19 || mEffectId == 0x1a || mEffectId == 0x1b || mEffectId == 0x1c ||
            mEffectId == 0x14) {
            mMaxAlpha = 0x1f;
            mParamRecords[data_020c20bc_inline(3)]->InitTexAnim(&particle->mTexAnim);
            particle->mSwayIndex = i % 8;
        } else {
            mMaxAlpha = 0x10;
        }
        particle->mAlpha = mMaxAlpha;
        particle->mUnk_04 = 0x7fff;
        particle->mScreenX = i % 16 * 0x12 + ((data_020c20bc_inline(0) & 0x7fff) % 16 - 8);
        if (mEffectId == 0x13 || mEffectId == 0x19) {
            particle->mScreenY = ((i & 0xfff0) >> 4) * 0x28;
        } else {
            particle->mScreenY = ((i & 0xfff0) >> 4) * 0x18;
        }
        particle->mX = (particle->mScreenX + mViewX) << 0xc;
        particle->mY = (particle->mScreenY + mViewY) << 0xc;
        s32 speed;
        if (mEffectId == 0x14) {
            speed = (data_020c20bc_inline(0) & 0x7fff) % 16 * 0x800 + 0x4000;
        } else if (mEffectId == 0x1a) {
            speed = (data_020c20bc_inline(0) & 0x7fff) % 16 * 0x800 + 0x1c00;
        } else if (mEffectId == 0x1b) {
            speed = (data_020c20bc_inline(0) & 0x7fff) % 16 * 0x800 + 0x2800;
        } else if (mEffectId == 0x1c) {
            speed = (data_020c20bc_inline(0) & 0x7fff) % 16 * 0x800 + 0x3400;
        } else if (mEffectId == 0x13 || mEffectId == 0x19) {
            speed = (data_020c20bc_inline(0) & 0x7fff) % 16 * 0x100 + 0x400;
        } else {
            speed = (data_020c20bc_inline(0) & 0x7fff) % 7 * 0x40 + 0x10;
        }
        s32 angle;
        switch (mEffectId) {
            case 0x14:
                angle = 0x2000;
                break;
            case 0x1a:
                angle = 0x3555;
                break;
            case 0x1b:
                angle = 0x2ccd;
                break;
            case 0x1c:
                angle = 0x2aab;
                break;
            default:
                angle = 0x4000;
                break;
        }
        particle->mVelocityX = FX_Mul(speed, FX_SinCosTable_[(angle >> 4) * 2 + 1]);
        particle->mVelocityY = FX_Mul(speed, FX_SinCosTable_[(angle >> 4) * 2]);
        switch (mEffectId) {
            case 0x14:
                angle = 0x6aab;
                break;
            case 0x1a:
                angle = 0x6000;
                break;
            case 0x1b:
                angle = 0x5b06;
                break;
            case 0x1c:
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
    for (s32 i = 0; i < mUnk_3c8.mY; i++, sway++) {
        sway->mAngle = data_020c20bc_inline(0x40) * 0x3ff;
        if (mEffectId == 0x14) {
            sway->mAnglePerCall = 0x100;
        } else if (mEffectId == 0x13 || mEffectId == 0x19) {
            sway->mAnglePerCall = 0x200;
        } else {
            sway->mAnglePerCall = 0;
        }
        sway->mOffsetX = 0;
    }
    s32 stepCount = data_020c20bc_inline(0x10) + 0x80;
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

void CEnvEffectSnow::func_v28() {}

CEnvEffectSnow::~CEnvEffectSnow() {}
