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
#include "main/code_0203c224.h"
#include "code_02074cc8.h"
#include "code_02074ddc.h"
#include "code_0207638c.h"
#include "main/code_02012fe8.h"
#include "main/code_02026a44.h"
#include "main/code_02033348.h"

typedef s32 (*FN)(...);

typedef s32 (*FN)(...);

CEnvEffectRoar::CEnvEffectRoar() {
    mKindValues.mX = NULL;
    mKindValues.mY = NULL;
}

void CEnvEffectRoar::Reset() {
    CEnvEffectBase::Reset();
    mInstanceIndex = 0;
    mDepthCount = 0xb;
    *(void **) &mKindValues.mX = AllocMemory(0x1b0, 4);
    *(void **) &mKindValues.mY = AllocMemory(0x480, 4);
}

void CEnvEffectRoar::Setup(void *data) {
    struct EnvParticleSetup *setup = (struct EnvParticleSetup *) data;
    s32 i __attribute__((aligned(4)));
    EnvEffectParamRecord *record;
    s32 pivotMode;

    mParamRecord = setup->mParamRecord;
    mAnimRecord = setup->mAnimRecord;
    SetRectAndPivot(setup->mX, setup->mY, setup->mParamRecord->mWidth, setup->mParamRecord->mHeight, ENV_PIVOT_CENTER);
    SetTexture(setup->mTexture, setup->mTexturePalette);
    InitMaterialAndQuad(setup->mParamRecord);
    for (i = 0; i < 4; i++) {
        record = setup->mParamRecords[i];
        if (record) {
            mParamRecords[i] = record;
            mAnimRecords[i] = setup->mAnimRecords[i];
            mTextures[i] = (setup->mTextures[i]);
            mTexturePalettes[i] = setup->mTexturePalettes[i];
            pivotMode = mParamRecords[i]->mPivotMode;
            SetPartSizeAndPivot(i, mParamRecords[i]->mWidth, mParamRecords[i]->mHeight, pivotMode);
            SetPartTexture(i, mTextures[i], mTexturePalettes[i]);
            InitPartMaterialAndQuad(i, mParamRecords[i]);
        }
    }
    InitParticlesAt(setup->mX, setup->mY, setup->mPolygonId);
    CEnvEffectBase::SetVisible(TRUE, -1);
    mTimer = 0x40;
}

void CEnvEffectRoar::Release() {
    CEnvEffectBase::Release();
    if (mParticles != NULL) {
        delete mParticles;
        mParticles = NULL;
    }
    if (mParticleSprites != NULL) {
        delete mParticleSprites;
        mParticleSprites = NULL;
    }
    if (mKindValues.mX != NULL) {
        delete (struct RoarParticle *) mKindValues.mX;
        mKindValues.mX = NULL;
    }
    if (mKindValues.mY == NULL) {
        return;
    }
    delete (struct RoarParticle *) mKindValues.mY;
    mKindValues.mY = NULL;
}

void CEnvEffectRoar::Update(u32 frameCount) {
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

const struct AlphaRampPreset gRoarOutwardAlphaRamp = {1, {0, 0}, 4, 0x100, 0x1000};
const struct AlphaRampPreset gRoarCenterAlphaRamp = {1, {0, 0}, 4, 0x100, 0x1000};
const struct ScaleAnimPreset gRoarCenterScaleAnim = {0x1000, 0x1000, 0, 0x666, 0x18000, 0x1000, 0x18000, 0x1000, 0, 0};
const struct ScaleAnimPreset gRoarOutwardScaleAnim = {0x1000, 0x1000, 0, 0xa3, 0x2666, 0x1000, 0x2666, 0x1000, 0, 0};

void CEnvEffectRoar::Advance() {
    struct RoarParticle *particle;
    s32 i;
    s32 delay;
    s32 lifeFrames;
    s32 j;
    struct RoarParticle *outerParticle;
    s32 outerDelay;
    s32 outerLife;

    if (mTimer != 0) {
        particle = *(struct RoarParticle **) &mKindValues.mX;
        i = 0;
        do {
            delay = particle->mDelayTimer;
            if (delay != 0) {
                particle->mDelayTimer = delay - 1;
            } else {
                particle->mFade.Advance(FALSE);
                particle->mScaleAnim.AdvanceBoth();
                lifeFrames = particle->mLifeTimer;
                if (lifeFrames != 0) {
                    particle->mLifeTimer = lifeFrames - 1;
                }
            }
            i++;
            particle++;
        } while (i < 3);
        j = 0;
        outerParticle = *(struct RoarParticle **) &mKindValues.mY;
        do {
            outerDelay = outerParticle->mDelayTimer;
            if (outerDelay != 0) {
                outerParticle->mDelayTimer = outerDelay - 1;
            } else {
                outerParticle->mFade.Advance(FALSE);
                outerParticle->mScaleAnim.AdvanceBoth();
                outerLife = outerParticle->mLifeTimer;
                if (outerLife != 0) {
                    outerParticle->mLifeTimer = outerLife - 1;
                }
            }
            j++;
            outerParticle++;
        } while (j < 8);
        mTimer = mTimer - 1;
        return;
    }
    mIsDone = TRUE;
}

void CEnvEffectRoar::SubmitDraw(IDrawableListener *listener) {
    IDrawableListener *keptListener __attribute__((aligned(4)));
    struct RoarParticle *particle;
    s32 i;

    keptListener = listener;
    if (mQuadListSizes[0] != 0 && mVisible == TRUE) {
        G3_MtxMode(3);
        G3_Identity();
        G3_MtxMode(1);
        particle = (struct RoarParticle *) mKindValues.mX;
        for (i = 0; i < 3; particle++, i++) {
            G3_PushMtx();
            if (particle->mDelayTimer == 0 && particle->mLifeTimer != 0) {
                mMaterials[0].mAlpha = particle->mFade.mAlpha;
                mMaterials[0].mPolygonId = particle->mPolygonId;
                BuildMaterial(&mMaterials[0]);
                MI_SendGXCommand(3, mMaterialList, mMaterialListSize);
                BuildQuad(&mQuads[0], 0);
                G3_Translate(particle->mX, particle->mY, 0);
                {
                    s32 pivotX = mFixedPivotXs[0];
                    s32 pivotY = mFixedPivotYs[0];
                    mPivotXs[0] = MUL_FIXED12_ROUNDED(pivotX, particle->mScaleAnim.mValues.mScaleX) >> 0xc;
                    mPivotYs[0] = MUL_FIXED12_ROUNDED(pivotY, particle->mScaleAnim.mValues.mScaleY) >> 0xc;
                }
                G3_Translate(-mPivotXs[0], -mPivotYs[0], 0);
                G3_Scale(particle->mScaleAnim.mValues.mScaleX, particle->mScaleAnim.mValues.mScaleY, 0x1000);
                MI_SendGXCommand(3, mQuadLists[0], mQuadListSizes[0]);
            }
            G3_PopMtx(1);
        }
        particle = (struct RoarParticle *) mKindValues.mY;
        for (i = 0; i < 8; particle++, i++) {
            G3_PushMtx();
            if (particle->mDelayTimer == 0 && particle->mLifeTimer != 0) {
                mMaterials[1].mAlpha = particle->mFade.mAlpha;
                mMaterials[1].mPolygonId = particle->mPolygonId;
                BuildMaterial(&mMaterials[1]);
                MI_SendGXCommand(3, mMaterialList, mMaterialListSize);
                BuildQuad(&mQuads[1], 1);
                particle->mOffsetX += particle->mVelocityX;
                particle->mOffsetY += particle->mVelocityY;
                G3_Translate(particle->mX + (particle->mOffsetX >> 0xc), particle->mY + (particle->mOffsetY >> 0xc), 0);
                {
                    s32 outerPivotX = mFixedPivotXs[1];
                    s32 outerPivotY = mFixedPivotYs[1];
                    mPivotXs[1] = MUL_FIXED12_ROUNDED(outerPivotX, particle->mScaleAnim.mValues.mScaleX) >> 0xc;
                    mPivotYs[1] = MUL_FIXED12_ROUNDED(outerPivotY, particle->mScaleAnim.mValues.mScaleY) >> 0xc;
                }
                G3_Translate(-mPivotXs[1], -mPivotYs[1], 0);
                G3_RotZ(particle->mSin, particle->mCos);
                G3_Scale(particle->mScaleAnim.mValues.mScaleX, particle->mScaleAnim.mValues.mScaleY, 0x1000);
                MI_SendGXCommand(3, mQuadLists[1], mQuadListSizes[1]);
            }
            G3_PopMtx(1);
        }
        G3_MtxMode(3);
        G3_Identity();
        G3_MtxMode(1);
    }
    if (keptListener) {
        keptListener->OnDrawDone();
    }
}

s32 CEnvEffectRoar::InitParticlesAt(s32 x, s32 y, s32 polygonId) {
    CEnvEffectRoar *self;
    u16 *delays;
    struct RoarParticle *particle;
    s32 i;
    s32 delay;
    s32 angle;
    s32 j;
    s32 randomDelay;
    u32 shiftedAngle;
    u16 delayTable[3] = {0, 0x000a, 0x000f};

    particle = *(struct RoarParticle **) &mKindValues.mX;
    self = this;
    delays = delayTable;
    i = 0;
    do {
        particle->mX = x;
        particle->mY = y;
        delay = delays[i];
        particle->mLifeTimer = 0x3c;
        particle->mDelayTimer = delay;
        particle->mPolygonId = polygonId + i % 8;
        InitAlphaRamp(&gRoarCenterAlphaRamp, &particle->mFade);
        InitScaleAnimFromPreset(&gRoarCenterScaleAnim, &particle->mScaleAnim);
        i++;
        particle++;
    } while (i < 3);
    angle = 0;
    struct RoarParticle *outerParticle = *(struct RoarParticle **) &self->mKindValues.mY;
    for (j = 0; j < 8; j++) {
        outerParticle->mX = x;
        outerParticle->mY = y;
        outerParticle->mLifeTimer = 0x3c;
        randomDelay = RandGlobal16(15);
        outerParticle->mDelayTimer = randomDelay;
        outerParticle->mSin = (FX_SinCosTable_[(angle >> 4 << 1)]);
        outerParticle->mCos = (FX_SinCosTable_[(angle >> 4 << 1) + 1]);
        outerParticle->mVelocityX = -((FX_SinCosTable_[(angle >> 4 << 1)]) << 3);
        outerParticle->mVelocityY = (FX_SinCosTable_[(angle >> 4 << 1) + 1]) << 3;
        outerParticle->mOffsetX = 0;
        outerParticle->mOffsetY = 0;
        outerParticle->mPolygonId = polygonId + j % 8;
        InitAlphaRamp(&gRoarOutwardAlphaRamp, &outerParticle->mFade);
        InitScaleAnimFromPreset(&gRoarOutwardScaleAnim, &outerParticle->mScaleAnim);
        shiftedAngle = angle + 0x2000 << 0x10;
        angle = shiftedAngle >> 0x10;
        outerParticle++;
    }
    return shiftedAngle;
}

void CEnvEffectRoar::InitParticles(s32 unused) {}

void CEnvEffectRoar::SetupQuad() {}

s32 CEnvEffectRoar::SetupDraw(s32 depth, struct Vec2 *camera) {
    CEnvEffectBase::SetupDraw(depth, camera);
}

CEnvEffectRoar::~CEnvEffectRoar() {}
