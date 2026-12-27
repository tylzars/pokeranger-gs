#include "unk_plain_types.h"
#include "main/code_0202ccb0.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "main/code_02028e3c.h"
#include "main/code_0202b3ec.h"
#include "main/code_0203271c.h"
#include "mi_dma_itcm.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_0203068c.h"
#include "unk_virtuals.h"
#include "main/code_02023f64.h"
#include "main/code_02010000.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_inlines.h"
#include "main/code_0202d984.h"
#include "main/code_0202d9c8.h"
#include "main/code_02026a44.h"
#include "code_0207178c.h"
#include "ov005/code_020d00c0_ov005.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_02023108.h"
#include "main/code_0202bfd0.h"
#include "matrix_4x3_basic_2.h"
#include "code_0207638c.h"
#include "code_02074ddc.h"
#include "code_02074cc8.h"

const struct AlphaRampPreset gRainSplashFadeOutRamp = {2, {0, 0}, 0x800, -256, 0};

CEnvEffectRain::CEnvEffectRain() {
    mDrops = NULL;
    mSplashes = NULL;
}

void CEnvEffectRain::Reset() {
    s32 part __attribute__((aligned(4)));

    CEnvEffectBase::Reset();
    part = 0;
    mIsPlaced = part;
    mInstanceIndex = part;
    do {
        mParamRecords[part] = NULL;
        mAnimRecords[part] = NULL;
        part++;
    } while (part < 4);
    mUnused3E0 = 0;
    mUnused3E2 = 0;
    mParticleCount = 0x30;
    mSplashCount = 0x10;
    mDepthCount = mParticleCount;
    mDrops = (struct RainSprite *) AllocMemory(mParticleCount * 0x4c, 4);
    mSplashes = (struct RainSprite *) AllocMemory(mSplashCount * 0x4c, 4);
}

void CEnvEffectRain::Setup(void *setupData) {
    struct EnvParticleSetup *setup = (struct EnvParticleSetup *) setupData;
    s32 part __attribute__((aligned(4)));
    EnvEffectParamRecord *record;
    s32 pivotMode;

    mParamRecord = setup->mParamRecord;
    mAnimRecord = setup->mAnimRecord;
    SetRectAndPivot(setup->mX, setup->mY, setup->mParamRecord->mWidth, setup->mParamRecord->mHeight, ENV_PIVOT_CENTER);
    SetTexture(setup->mTexture, setup->mTexturePalette);
    InitMaterialAndQuad(setup->mParamRecord);
    for (part = 0; part < 4; part++) {
        record = setup->mParamRecords[part];
        if (record) {
            mParamRecords[part] = record;
            mAnimRecords[part] = setup->mAnimRecords[part];
            mTextures[part] = (setup->mTextures[part]);
            mTexturePalettes[part] = setup->mTexturePalettes[part];
            pivotMode = mParamRecords[part]->mPivotMode;
            SetPartSizeAndPivot(part, mParamRecords[part]->mWidth, mParamRecords[part]->mHeight, pivotMode);
            SetPartTexture(part, mTextures[part], mTexturePalettes[part]);
            InitPartMaterialAndQuad(part, mParamRecords[part]);
        }
    }
    mWrapCheckFrames = 1;
    mState = 0;
    mUpdateFrames = 0;
    ResetFade();
    CEnvEffectBase::SetVisible(FALSE, -1);
}

void CEnvEffectRain::Release() {
    CEnvEffectBase::Release();
    if (mParticles != NULL) {
        delete mParticles;
        mParticles = NULL;
    }
    if (mParticleSprites != NULL) {
        delete mParticleSprites;
        mParticleSprites = NULL;
    }
    if (mDrops != NULL) {
        delete mDrops;
        mDrops = NULL;
    }
    if (mSplashes != NULL) {
        delete mSplashes;
        mSplashes = NULL;
    }
    mCounter = 0;
}

void CEnvEffectRain::Update(u32 elapsed) {
    s32 step;

    step = 0;
    for (;;) {
        if (step == elapsed) {
            break;
        }
        Advance();
        step++;
    }
}

extern const struct AlphaRampPreset gRainSplashFadeOutRamp;

static inline s32 func_0202cf6c_inline() {
    return MATH_Rand16_i(&gRandContext, 0) & 0x7fff;
}

typedef s32 (*FN)(...);

void CEnvEffectRain::Advance() {
    s32 updatePhase = mWrapCheckFrames % 8;
    struct RainSprite *sprite;
    s32 i;
    s32 viewX;
    s32 viewY;

    viewX = mViewX;
    viewY = mViewY;
    sprite = mDrops;
    for (i = 0; i < mParticleCount; i++, sprite++) {
        s32 nextX = sprite->mPositionX + sprite->mVelocityX;
        s32 nextY = sprite->mPositionY + sprite->mVelocityY;
        sprite->mPositionX = nextX;
        sprite->mPositionY = nextY;
        sprite->mX = (sprite->mPositionX >> 12) - viewX;
        sprite->mY = (sprite->mPositionY >> 12) - viewY;
        if (i % 8 == updatePhase) {
            if (sprite->mY < -32) {
                sprite->mPositionY = (viewY + (func_0202cf6c_inline() % 16 + 200)) << 12;
            } else if (sprite->mY > 224) {
                sprite->mPositionY = (viewY + (-8 - func_0202cf6c_inline() % 16)) << 12;
            }
            if (sprite->mX < -32) {
                sprite->mPositionX = (viewX + (func_0202cf6c_inline() % 16 + 264)) << 12;
            } else if (sprite->mX > 288) {
                sprite->mPositionX = (viewX + (-8 - func_0202cf6c_inline() % 16)) << 12;
            }
            if (sprite->mTimer != 0) {
                sprite->mTimer--;
            } else {
                AddSplash(sprite->mX, sprite->mY);
                sprite->mPositionY = (viewY + (-8 - func_0202cf6c_inline() % 16)) << 12;
                sprite->mTimer = func_0202cf6c_inline() % 4 + 2;
            }
        }
    }
    sprite = mSplashes;
    for (i = 0; i < mSplashCount; i++, sprite++) {
        if (sprite->mTimer != 0) {
            sprite->mX = (sprite->mPositionX >> 12) - viewX;
            sprite->mY = (sprite->mPositionY >> 12) - viewY;
            if (sprite->mTexAnim.Advance() == 1) {
                if (sprite->mFade.Advance(0) == 1) {
                    sprite->mTimer = 0;
                } else {
                    sprite->mAlpha = sprite->mFade.mAlpha;
                }
            }
        }
    }
    mAlpha = AdvanceFade();
    mWrapCheckFrames++;
    mUpdateFrames++;
}

void CEnvEffectRain::SubmitDraw(IDrawableListener *listener) {
    IDrawableListener *savedListener __attribute__((aligned(4)));
    RainSprite *drop;
    u32 dropAlpha;
    s32 i;
    s32 dropY;
    s32 dropScaleY;
    RainSprite *splash;
    s32 j;
    u32 splashAlpha;
    u32 alphaLimit;
    s32 splashY;
    s32 splashScaleY;
    IDrawableListener *doneListener;

    savedListener = listener;
    if (mQuadListSizes[0] != 0 && mVisible == 1) {
        G3_MtxMode(3);
        G3_Identity();
        G3_MtxMode(1);
        drop = mDrops;
        dropAlpha = drop->mAlpha;
        if (dropAlpha > mAlpha) {
            mMaterial.mAlpha = mAlpha;
        } else {
            mMaterial.mAlpha = dropAlpha;
        }
        BuildMaterial(&mMaterial);
        mMaterial.mAlpha = drop->mAlpha;
        BuildMaterial(&mMaterial);
        MI_SendGXCommand(3, mMaterialList, mMaterialListSize);
        for (i = 0; i < mParticleCount; i++) {
            G3_PushMtx();
            dropY = drop->mY;
            G3_Translate(drop->mX, dropY, 0);
            G3_RotZ(drop->mSin, drop->mCos);
            dropScaleY = drop->mScaleY;
            G3_Scale(drop->mScaleX, dropScaleY, 0x1000);
            MI_SendGXCommand(3, mQuadLists[0], mQuadListSizes[0]);
            G3_PopMtx(1);
            drop++;
        }
        splash = mSplashes;
        for (j = 0; j < mSplashCount; j++) {
            G3_PushMtx();
            if (splash->mTimer != 0) {
                splashAlpha = splash->mAlpha;
                alphaLimit = mAlpha;
                if (splashAlpha > alphaLimit) {
                    mMaterials[1].mAlpha = alphaLimit;
                } else {
                    mMaterials[1].mAlpha = splashAlpha;
                }
                BuildMaterial(&mMaterials[1]);
                MI_SendGXCommand(3, mMaterialList, mMaterialListSize);
                mQuads[1].mTexS = splash->mTexAnim.mTexS;
                mQuads[1].mTexT = splash->mTexAnim.mTexT;
                BuildQuad(&mQuads[1], 1);
                splashY = splash->mY;
                G3_Translate(splash->mX, splashY, 0);
                splashScaleY = splash->mScaleY;
                G3_Scale(splash->mScaleX, splashScaleY, 0x1000);
                MI_SendGXCommand(3, mQuadLists[1], mQuadListSizes[1]);
            }
            G3_PopMtx(1);
            splash++;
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

void CEnvEffectRain::InitParticles(s32 a1) {
    struct RainSprite *sprite;
    s32 i;
    s32 j;
    s32 warmupSteps;

    sprite = mDrops;
    i = 0;
    if (i < mParticleCount) {
        s16 fallCos = FX_SinCosTable_[(0x471c >> 4) * 2 + 1];
        s16 fallSin = FX_SinCosTable_[(0x471c >> 4) * 2];
        s16 tiltSin = FX_SinCosTable_[(0x71c >> 4) * 2];
        s16 tiltCos = FX_SinCosTable_[(0x71c >> 4) * 2 + 1];
        for (; i < mParticleCount; i++, sprite++) {
            s32 speed;
            sprite->mAlpha = data_020c20bc_inline(4) + 8;
            sprite->mUnused02 = 0x7fff;
            sprite->mX = (i % 16) * 18 + (func_0202cf6c_inline() % 16 - 8);
            sprite->mY = ((i & 0xfff0) >> 4) * 24;
            sprite->mPositionX = (sprite->mX + mViewX) << 12;
            sprite->mPositionY = (sprite->mY + mViewY) << 12;
            speed = ((func_0202cf6c_inline() % 7) << 11) + 0x3400;
            sprite->mVelocityX = MUL_FIXED12_ROUNDED(speed, fallCos);
            sprite->mVelocityY = MUL_FIXED12_ROUNDED(speed, fallSin);
            sprite->mScaleX = 0x40;
            sprite->mScaleY = 0x2800;
            sprite->mSin = tiltSin;
            sprite->mCos = tiltCos;
            sprite->mTimer = func_0202cf6c_inline() % 4 + 2;
        }
    }
    sprite = mSplashes;
    for (j = 0; j < mSplashCount; sprite++, j++) {
        sprite->mTimer = 0;
        sprite->mAlpha = 31;
        sprite->mUnused02 = 0x7fff;
        sprite->mX = j * 8 + 32;
        sprite->mY = 128;
        sprite->mPositionX = (sprite->mX + mViewX) << 12;
        sprite->mPositionY = (sprite->mY + mViewY) << 12;
        sprite->mVelocityX = sprite->mVelocityY = 0;
        sprite->mScaleX = sprite->mScaleY = 0x1000;
        mParamRecords[1]->InitTexAnim(&sprite->mTexAnim);
        InitAlphaRamp(&gRainSplashFadeOutRamp, &sprite->mFade);
    }
    warmupSteps = data_020c20bc_inline(16) + 0x80;
    for (i = 0; i < warmupSteps; i++) {
        Advance();
    }
    mIsPlaced = TRUE;
}

void CEnvEffectRain::func_v28() {
    u32 seed;
    s32 randomBits;

    mQuad.mTexT = 0;
    seed = gRandContext.mMultiplier * gRandContext.mValue + gRandContext.mIncrement;
    randomBits = 0x7fff & (u16) (seed >> 0x10);
    gRandContext.mValue = seed;
    mQuad.mTexS = mWidth * (randomBits % 2);
    BuildQuad(&mQuad, 0);
}

s32 CEnvEffectRain::SetupDraw(s32 baseDepth, struct Vec2 *viewPosition) {
    struct EnvEffectPoint point __attribute__((aligned(4)));
    struct EnvEffectPoint *position = (struct EnvEffectPoint *) viewPosition;
    s32 viewX;
    s32 viewY;

    G3_RestoreMtx(0);
    point.mX = position->mX >> 12;
    point.mY = position->mY >> 12;
    viewX = point.mX - 128;
    mViewX = viewX;
    viewY = point.mY - 96;
    mViewY = viewY;
    G3_Translate(viewX, viewY, baseDepth + mDepthCount);
    point.mX = viewX;
    point.mY = viewY;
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

extern const struct AlphaRampPreset gRainSplashFadeOutRamp;

void CEnvEffectRain::AddSplash(s32 screenX, s32 screenY) {
    s32 i;
    struct RainSprite *splash;
    s32 splashCount;

    splashCount = mSplashCount;
    splash = mSplashes;
    i = 0;
    if (splashCount <= 0) {
        return;
    }
    do {
        if (splash->mTimer == 0) {
            splash->mPositionX = screenX + mViewX << 0xc;
            splash->mPositionY = screenY + mViewY << 0xc;
            splash->mX = splash->mPositionX >> 0xc;
            splash->mY = splash->mPositionY >> 0xc;
            mParamRecords[1]->InitTexAnim(&splash->mTexAnim);
            InitAlphaRamp(&gRainSplashFadeOutRamp, &splash->mFade);
            splash->mAlpha = 0xf;
            splash->mTimer = 1;
            return;
        }
        i++;
        splash++;
    } while (i < splashCount);
}

void CEnvEffectRain::FadeOut(s32 a1) {
    StartFade(0, a1);
}

void CEnvEffectRain::FadeIn(s32 a1) {
    StartFade(1, a1);
}

CEnvEffectRain::~CEnvEffectRain() {}

typedef s32 (*FN)(...);

typedef s32 (*FN)(...);
