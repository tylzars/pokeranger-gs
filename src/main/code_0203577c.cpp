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
#include "unk_virtuals.h"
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

extern const struct Unk0209bdb8 gVolcanoFadeOutRamp;

CEnvEffectVolcano::CEnvEffectVolcano() {
    mUnk_3d0 = NULL;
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
    mUnk_100 = i;
    do {
        mParamRecords[i] = NULL;
        mAnimRecords[i] = NULL;
        i++;
    } while (i < 4);
    mParticleCount = 0x20;
    mUnk_3c8.mUnk_04 = 0x20;
    mDepthCount = mParticleCount;
    mUnk_3d0 = (u8 *) AllocMemory(mParticleCount * 0xc, 4);
    mVolcanoParticles = (struct VolcanoParticle *) AllocMemory(mParticleCount * 0x3c, 4);
}

void CEnvEffectVolcano::Setup(void *data) {
    struct Unk020270cc *setup = (struct Unk020270cc *) data;
    s32 i __attribute__((aligned(4)));

    mUnk_100 = setup->mUnk_28;
    if (setup->mUnk_4e == 5) {
        mDepthCount = 0x10;
        mParticleCount = 0x10;
    }
    for (i = 0; i < 4; i++) {
        mParamRecords[i] = setup->mUnk_2c[i];
        mAnimRecords[i] = setup->mUnk_3c[i];
    }
    SetRectAndPivot(setup->mUnk_08, setup->mUnk_0c, setup->mUnk_10->mWidth, setup->mUnk_10->mHeight, ENV_PIVOT_CENTER);
    mParamRecord = setup->mUnk_10;
    mAnimRecord = setup->mUnk_14;
    mTimer = mParamRecord->mUnk_06;
    SetTexture(setup->mUnk_00, setup->mUnk_04);
    InitMaterialAndQuad(setup->mUnk_10);
    InitParticles(TRUE);
    mIsPlaced = FALSE;
    mUnk_3c8.mUnk_00 = 1;
    mUnk_180 = 1;
    mWrapCheckFrames = 1;
    mAnimRecord->func_020305c4(&mScaleAnim);
    mParamRecord->func_02030ad0(&mAlphaRamp, 1);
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
    if (mUnk_3d0 != NULL) {
        delete mUnk_3d0;
        mUnk_3d0 = NULL;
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

    mAlphaRamp.func_02030e3c(0);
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
                particle->mPositionY = viewY + ((MATH_Rand16_i(&gRandContext, 0) & 0x7fff) % 0x10 + 0xc8) << 0xc;
                InitParticleFade(&mVolcanoParticles[i], FALSE);
            } else if (particle->mY > 0xc8) {
                particle->mPositionY = viewY + (-8 - (MATH_Rand16_i(&gRandContext, 0) & 0x7fff) % 0x10) << 0xc;
                InitParticleFade(&mVolcanoParticles[i], FALSE);
            }
            if (particle->mX < -8) {
                particle->mPositionX = viewX + ((MATH_Rand16_i(&gRandContext, 0) & 0x7fff) % 0x10 + 0x108) << 0xc;
                InitParticleFade(&mVolcanoParticles[i], FALSE);
            } else if (particle->mX > 0x108) {
                particle->mPositionX = viewX + (-8 - (MATH_Rand16_i(&gRandContext, 0) & 0x7fff) % 0x10) << 0xc;
                InitParticleFade(&mVolcanoParticles[i], FALSE);
            }
            if (particle->mFadeDelayTimer != 0) {
                particle->mFadeDelayTimer--;
            } else {
                particle->mFade.func_02030e3c(0);
                particle->mAlpha = particle->mFade.mAlpha;
            }
        }
        particle->mTexAnim.func_02031148();
    }
    mAlpha = AdvanceFade();
    mWrapCheckFrames++;
    mUpdateFrames++;
}

void CEnvEffectVolcano::func_v3(IDrawableListener *listener) {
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
                mQuad.mTexS = particle->mTexAnim.mUnk_08;
                mQuad.mTexT = particle->mTexAnim.mUnk_0a;
                BuildQuad(&mQuad, 0);
                y = particle->mY;
                G3_Translate(particle->mX, y, 0);
                scaleY = mScaleAnim.mUnk_00.mUnk_10;
                G3_Scale(mScaleAnim.mUnk_00.mUnk_0c, scaleY, 0x1000);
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
    mUnk_3c8.mUnk_00 = 0;
    mTimer = 0;
}

void CEnvEffectVolcano::InitParticles(s32 isDelayed) {
    struct VolcanoParticle *particle;
    s32 index;
    s32 random;
    u32 v5;
    s32 speedRandom;
    u32 v7;
    s32 v8;
    u16 variant;
    u32 v10;
    u16 v11;
    s32 v12;
    s32 velocityX;
    s32 v14;
    s32 step;
    u32 v16;
    s32 stepTotal;
    s32 gridX;

    particle = mVolcanoParticles;
    index = 0;
    {
        for (; index < mParticleCount; index++) {
            particle->mUnk_02 = 0x7fff;
            random = data_020c20bc_inline(0) & 0x7fff;
            gridX = index % 0x10 * 0x12;
            particle->mX = gridX + (random % 0x10 - 8);
            particle->mY = (index & 0xfff0) >> 4 << 6;
            particle->mPositionX = particle->mX + mViewX << 0xc;
            particle->mPositionY = particle->mY + mViewY << 0xc;
            speedRandom = data_020c20bc_inline(0) & 0x7fff;
            particle->mVelocityY = (speedRandom % 7 << 8) + 0xc00;
            variant = data_020c20bc_inline(3);
            mParamRecords[variant]->func_02030fe4(&particle->mTexAnim);
            s32 stepCount = data_020c20bc_inline(0x20);
            for (s32 i = 0; i < stepCount; i++) {
                particle->mTexAnim.func_02031148();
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
        stepTotal = data_020c20bc_inline(0x10) + 0x80;
        if (stepTotal > 0) {
            do {
                Advance();
                step++;
            } while (step < stepTotal);
        }
    }
    mIsPlaced = TRUE;
}

void CEnvEffectVolcano::InitParticleFade(struct VolcanoParticle *particle, s32 isDelayed) {
    if (isDelayed == TRUE) {
        particle->mAlpha = 0;
        particle->mFadeDelayTimer = 0x258;
    } else {
        particle->mAlpha = 0x1f;
        if (GetEffectId() == 0x17) {
            particle->mFadeDelayTimer = MATH_Rand16_i(&gRandContext, 0x18) + 0xc;
        } else {
            particle->mFadeDelayTimer = MATH_Rand16_i(&gRandContext, 0x14) + 2;
        }
    }
    func_02030dc8(&gVolcanoFadeOutRamp, &particle->mFade);
    if (mUnk_3c8.mUnk_00 != 0) {
        return;
    }
    particle->mFade.mGoalLevel = 0;
    particle->mFade.mLevel = 0;
    particle->mAlpha = 0;
}

s32 CEnvEffectVolcano::func_v2(s32 depth, struct Unk020031ac *position) {
    Unk020031ac point __attribute__((aligned(4)));

    G3_RestoreMtx(0);
    point.mUnk_00 = position->mUnk_00 >> 12;
    point.mUnk_04 = position->mUnk_04 >> 12;
    mViewX = point.mUnk_00 - 0x80;
    mViewY = point.mUnk_04 - 0x60;
    point.mUnk_00 -= 0x80;
    point.mUnk_04 -= 0x60;
    G3_Translate(point.mUnk_00, point.mUnk_04, depth + mDepthCount);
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

void CEnvEffectVolcano::func_v28() {}

void CEnvEffectVolcano::FadeOut(s32 frameCount) {
    StartFade(FALSE, frameCount);
}

void CEnvEffectVolcano::FadeIn(s32 frameCount) {
    StartFade(TRUE, frameCount);
}

CEnvEffectVolcano::~CEnvEffectVolcano() {}

const struct Unk0209bdb8 gVolcanoFadeOutRamp = {2, {0, 0}, 0x1000, -0x100, 0};
