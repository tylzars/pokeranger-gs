#include "unk_plain_types.h"
#include "main/code_02023f64.h"
#include "main/code_0203577c.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "main/code_02028e3c.h"
#include "main/code_0203271c.h"
#include "main/code_02033348.h"
#include "main/code_02033ff8.h"
#include "main/code_02034a9c.h"
#include "main/code_0203068c.h"
#include "mi_dma_itcm.h"
#include "registers.h"
#include "g3_inlines.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02026a44.h"
#include "main/code_02029ac4.h"
#include "main/code_0202f9c8.h"
#include "main/code_0202bfd0.h"

extern const struct AlphaRampPreset gVolcanoFadeOutRamp;

CEnvEffectVolcano::CEnvEffectVolcano() {
    mUnusedParticleBuffer = NULL;
    mVolcanoParticles = NULL;
    mIsPlaced = FALSE;
    mIsFadedIn = TRUE;
}

void CEnvEffectVolcano::ResetWithEffectId(s32 effectId) {
    mEffectId = effectId;
    Reset();
}

void CEnvEffectVolcano::Reset() {
    s32 i;

    CEnvEffectBase::Reset();
    i = 0;
    mInstanceIndex = i;
    mUnused100 = i;
    do {
        mParamRecords[i] = NULL;
        mAnimRecords[i] = NULL;
        i++;
    } while (i < 4);
    mParticleCount = 0x20;
    mUnused3CC = 0x20;
    mDepthCount = mParticleCount;
    mUnusedParticleBuffer = (u8 *) AllocMemory(mParticleCount * 0xc, 4);
    mVolcanoParticles = (struct VolcanoParticle *) AllocMemory(mParticleCount * 0x3c, 4);
}

void CEnvEffectVolcano::Setup(void *data) {
    struct EnvParticleSetup *setup = (struct EnvParticleSetup *) data;
    s32 i __attribute__((aligned(4)));

    mUnused100 = setup->mUnk_28;
    if (setup->mWeather == 5) {
        mDepthCount = 0x10;
        mParticleCount = 0x10;
    }
    for (i = 0; i < 4; i++) {
        mParamRecords[i] = setup->mParamRecords[i];
        mAnimRecords[i] = setup->mAnimRecords[i];
    }
    SetRectAndPivot(setup->mX, setup->mY, setup->mParamRecord->mWidth, setup->mParamRecord->mHeight, ENV_PIVOT_CENTER);
    mParamRecord = setup->mParamRecord;
    mAnimRecord = setup->mAnimRecord;
    mTimer = mParamRecord->mDuration;
    SetTexture(setup->mTexture, setup->mTexturePalette);
    InitMaterialAndQuad(setup->mParamRecord);
    InitParticles(TRUE);
    mIsPlaced = FALSE;
    mIsErupting = TRUE;
    mUnused180 = 1;
    mWrapCheckFrames = 1;
    mAnimRecord->InitScaleAnim(&mScaleAnim);
    mParamRecord->InitFade(&mAlphaRamp, 1);
    mState = 0;
    mUpdateFrames = 0;
    ResetFade();
    CEnvEffectBase::SetVisible(FALSE, -1);
}

void CEnvEffectVolcano::Release() {
    CEnvEffectBase::Release();
    if (mParticles != NULL) {
        delete mParticles;
        mParticles = NULL;
    }
    if (mParticleSprites != NULL) {
        delete mParticleSprites;
        mParticleSprites = NULL;
    }
    if (mUnusedParticleBuffer != NULL) {
        delete mUnusedParticleBuffer;
        mUnusedParticleBuffer = NULL;
    }
    if (mVolcanoParticles != NULL) {
        delete mVolcanoParticles;
        mVolcanoParticles = NULL;
    }
    mCounter = 0;
}

void CEnvEffectVolcano::Update(u32 frameCount) {
    s32 i;

    i = 0;
    for (;;) {
        if (i == frameCount) {
            break;
        }
        Advance();
        i++;
    }
}

void CEnvEffectVolcano::Advance() {
    s32 phase;
    s32 viewX;
    struct VolcanoParticle *particle;
    s32 i;
    s32 viewY;

    mAlphaRamp.Advance(0);
    phase = mWrapCheckFrames % 8;
    viewX = mViewX;
    viewY = mViewY;
    particle = mVolcanoParticles;
    for (i = 0; i < mParticleCount; particle++, i++) {
        s32 ny = particle->mPositionY + particle->mVelocityY;
        particle->mPositionX += particle->mVelocityX;
        particle->mPositionY = ny;
        particle->mX = (particle->mPositionX >> 0xc) - viewX;
        u32 top = viewY;
        particle->mY = (particle->mPositionY >> 0xc) - top;
        if (i % 8 == phase) {
            if (particle->mY < -8) {
                particle->mPositionY = viewY + ((RandFromContext16(&gRandContext, 0) & 0x7fff) % 0x10 + 0xc8) << 0xc;
                InitParticleFade(&mVolcanoParticles[i], FALSE);
            } else if (particle->mY > 0xc8) {
                particle->mPositionY = viewY + (-8 - (RandFromContext16(&gRandContext, 0) & 0x7fff) % 0x10) << 0xc;
                InitParticleFade(&mVolcanoParticles[i], FALSE);
            }
            if (particle->mX < -8) {
                particle->mPositionX = viewX + ((RandFromContext16(&gRandContext, 0) & 0x7fff) % 0x10 + 0x108) << 0xc;
                InitParticleFade(&mVolcanoParticles[i], FALSE);
            } else if (particle->mX > 0x108) {
                particle->mPositionX = viewX + (-8 - (RandFromContext16(&gRandContext, 0) & 0x7fff) % 0x10) << 0xc;
                InitParticleFade(&mVolcanoParticles[i], FALSE);
            }
            if (particle->mFadeDelayTimer != 0) {
                particle->mFadeDelayTimer--;
            } else {
                particle->mFade.Advance(0);
                particle->mAlpha = particle->mFade.mAlpha;
            }
        }
        particle->mTexAnim.Advance();
    }
    mAlpha = AdvanceFade();
    mWrapCheckFrames++;
    mUpdateFrames++;
}

void CEnvEffectVolcano::SubmitDraw(IDrawableListener *listener) {
    IDrawableListener *savedListener __attribute__((aligned(4)));
    struct VolcanoParticle *particle;
    s32 i;
    u32 particleAlpha;
    u32 effectAlpha;
    s32 y;
    s32 scaleY;
    IDrawableListener *doneListener;

    savedListener = listener;
    if (mQuadListSizes[0] != 0 && mVisible == TRUE) {
        i = 0;
        G3_MtxMode(3);
        reg_G3_MTX_IDENTITY = i;
        G3_MtxMode(1);
        particle = mVolcanoParticles;
        while (i < mParticleCount) {
            G3_PushMtx();
            particleAlpha = particle->mAlpha;
            if (particleAlpha != 0) {
                effectAlpha = mAlpha;
                if (particleAlpha > effectAlpha) {
                    mMaterial.mAlpha = effectAlpha;
                } else {
                    mMaterial.mAlpha = particleAlpha;
                }
                BuildMaterial(&mMaterial);
                MI_SendGXCommand(3, mMaterialList, mMaterialListSize);
                mQuad.mTexS = particle->mTexAnim.mTexS;
                mQuad.mTexT = particle->mTexAnim.mTexT;
                BuildQuad(&mQuad, 0);
                y = particle->mY;
                G3_Translate(particle->mX, y, 0);
                scaleY = mScaleAnim.mValues.mScaleY;
                G3_Scale(mScaleAnim.mValues.mScaleX, scaleY, 0x1000);
                MI_SendGXCommand(3, mQuadLists[0], mQuadListSizes[0]);
            }
            G3_PopMtx(1);
            particle++;
            i++;
        }
        G3_MtxMode(3);
        G3_Identity();
        G3_MtxMode(1);
    }
    doneListener = savedListener;
    if (!doneListener) {
        return;
    }
    doneListener->OnDrawDone();
}

void CEnvEffectVolcano::Start() {}

void CEnvEffectVolcano::Stop() {
    mIsErupting = FALSE;
    mTimer = 0;
}

void CEnvEffectVolcano::InitParticles(s32 isDelayed) {
    struct VolcanoParticle *particle;
    s32 index;
    s32 random;
    u32 unused;
    s32 speedRandom;
    u32 unusedSecond;
    s32 unusedThird;
    u16 variant;
    u32 unusedFourth;
    u16 unusedFifth;
    s32 unusedSixth;
    s32 velocityX;
    s32 unusedSeventh;
    s32 step;
    u32 unusedEighth;
    s32 stepTotal;
    s32 gridX;

    particle = mVolcanoParticles;
    index = 0;
    {
        for (; index < mParticleCount; index++) {
            particle->mColor = 0x7fff;
            random = RandGlobal16(0) & 0x7fff;
            gridX = index % 0x10 * 0x12;
            particle->mX = gridX + (random % 0x10 - 8);
            particle->mY = (index & 0xfff0) >> 4 << 6;
            particle->mPositionX = particle->mX + mViewX << 0xc;
            particle->mPositionY = particle->mY + mViewY << 0xc;
            speedRandom = RandGlobal16(0) & 0x7fff;
            particle->mVelocityY = (speedRandom % 7 << 8) + 0xc00;
            variant = RandGlobal16(3);
            mParamRecords[variant]->InitTexAnim(&particle->mTexAnim);
            s32 stepCount = RandGlobal16(0x20);
            for (s32 i = 0; i < stepCount; i++) {
                particle->mTexAnim.Advance();
            }
            if (GetEffectId() != 0x15) {
                velocityX = 0;
            } else {
                velocityX = -MUL_FIXED12_ROUNDED_S64((variant + 1) << 0xc, 0x800);
            }
            particle->mVelocityX = velocityX;
            InitParticleFade(mVolcanoParticles + index, isDelayed);
            particle++;
        }
    }
    if (isDelayed == FALSE) {
        step = 0;
        stepTotal = RandGlobal16(0x10) + 0x80;
        if (stepTotal > 0) {
            do {
                Advance();
                step++;
            } while (step < stepTotal);
        }
    }
    mIsPlaced = TRUE;
}

void CEnvEffectVolcano::InitParticleFade(struct VolcanoParticle *particle, BOOL isDelayed) {
    if (isDelayed == TRUE) {
        particle->mAlpha = 0;
        particle->mFadeDelayTimer = 0x258;
    } else {
        particle->mAlpha = 0x1f;
        if (GetEffectId() == 0x17) {
            particle->mFadeDelayTimer = RandFromContext16(&gRandContext, 0x18) + 0xc;
        } else {
            particle->mFadeDelayTimer = RandFromContext16(&gRandContext, 0x14) + 2;
        }
    }
    InitAlphaRamp(&gVolcanoFadeOutRamp, &particle->mFade);
    if (mIsErupting != FALSE) {
        return;
    }
    particle->mFade.mGoalLevel = 0;
    particle->mFade.mLevel = 0;
    particle->mAlpha = 0;
}

s32 CEnvEffectVolcano::SetupDraw(s32 depth, struct Vec2 *position) {
    Vec2 point __attribute__((aligned(4)));

    G3_RestoreMtx(0);
    point.mX = position->mX >> 12;
    point.mY = position->mY >> 12;
    mViewX = point.mX - 0x80;
    mViewY = point.mY - 0x60;
    point.mX -= 0x80;
    point.mY -= 0x60;
    G3_Translate(point.mX, point.mY, depth + mDepthCount);
    if (mIsPlaced == FALSE) {
        if (mUpdateFrames > 2) {
            CEnvEffectBase::SetVisible(mIsFadedIn, -1);
            BOOL isDelayed = FALSE;
            if (GetEffectId() == 0x17) {
                isDelayed = TRUE;
            }
            InitParticles(isDelayed);
        } else {
            mUpdateFrames++;
        }
    }
    return mDepthCount;
}

void CEnvEffectVolcano::SetupQuad() {}

void CEnvEffectVolcano::FadeOut(s32 frameCount) {
    StartFade(FALSE, frameCount);
}

void CEnvEffectVolcano::FadeIn(s32 frameCount) {
    StartFade(TRUE, frameCount);
}

CEnvEffectVolcano::~CEnvEffectVolcano() {}

const struct AlphaRampPreset gVolcanoFadeOutRamp = {2, {0, 0}, 0x1000, -0x100, 0};
