#include "unk_plain_types.h"
#include "fx_mtx44.h"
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
// CEnvEffectPokemonTeleport.mState
#define TELEPORT_STATE_START 0
#define TELEPORT_STATE_APPEARING 1
#define TELEPORT_STATE_SHOWN 2
#define TELEPORT_STATE_STOP 3
#define TELEPORT_STATE_VANISHING 4

const struct AlphaRampPreset gTeleportFirstAlphaRamp = {0, {0, 0}, 0xf00, 0, 0};
const struct ScaleAnimPreset gTeleportScaleAnims[2] = {{0x1000, 0x1000, 0, 0xa, 0x1199, 0x1000, 0x1199, 0x1000, 0, 0},
                                                       {0x10cc, 0x10cc, 0, 0x5, 0x1333, 0x1000, 0x1333, 0x1000, 0, 0}};

CEnvEffectPokemonTeleport::CEnvEffectPokemonTeleport() {}

void CEnvEffectPokemonTeleport::Reset() {
    s32 zeroOrIndex;

    CEnvEffectBase::Reset();
    zeroOrIndex = 0;
    mInstanceIndex = zeroOrIndex;
    mUnused100 = zeroOrIndex;
    do {
        mParamRecords[zeroOrIndex] = NULL;
        mAnimRecords[zeroOrIndex] = NULL;
        zeroOrIndex++;
    } while (zeroOrIndex < 4);
    mParticleCount = 2;
    mDepthCount = 2;
    mParticles = (struct EffectParticle *) AllocMemory(mParticleCount * 0x60, 4);
    mParticleSprites = (struct EffectSprite *) AllocMemory(mParticleCount * 0x60, 4);
}

void CEnvEffectPokemonTeleport::Setup(void *data) {
    struct EnvParticleSetup *setup = (struct EnvParticleSetup *) data;
    s32 i __attribute__((aligned(4)));

    mUnused100 = setup->mUnk_28;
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
    mX = setup->mX;
    mY = setup->mY;
    SetEffectId(setup->mEffectId);
    SetTexture(setup->mTexture, setup->mTexturePalette);
    InitMaterialAndQuad(setup->mParamRecord);
    mAnimRecords[0]->InitScaleAnim(&mScaleAnim);
    mParamRecords[0]->InitFade(&mAlphaRamp, TRUE);
    mState = TELEPORT_STATE_START;
    mUpdateFrames = 0;
    mUnusedEC = TRUE;
    mCounter = 0;
    mMaterial.mPolygonId = 0x30;
    InitParticles(0);
}

void CEnvEffectPokemonTeleport::Update(u32 frameCount) {
    s32 i;

    for (i = 0;; i++) {
        if (i == frameCount) {
            return;
        }
        Advance();
    }
}

extern const struct ScaleAnimPreset gTeleportScaleAnims[2];
const struct AlphaRampPreset gTeleportSecondAlphaRamp = {0, {0, 0}, 0x800, 0, 0};

void CEnvEffectPokemonTeleport::Advance() {
    s32 state __attribute__((aligned(4)));
    EffectParticle *startParticle;
    s32 i;
    EffectParticle *particle;
    struct EffectSprite *sprite;
    s32 j;

    state = mState;
    switch (state) {
        case TELEPORT_STATE_START:
            CEnvEffectBase::SetVisible(TRUE, -1);
            mState = TELEPORT_STATE_APPEARING;
        case TELEPORT_STATE_APPEARING:
            if (mScaleAnim.AdvanceUniform(TRUE) == TRUE) {
                mState = TELEPORT_STATE_SHOWN;
                startParticle = mParticles;
                for (i = 0; i < 2; i++) {
                    InitScaleAnimFromPreset(&gTeleportScaleAnims[i], &startParticle->mScaleAnim);
                    startParticle->mScaleAnim.mValues.mIsPingPong = TRUE;
                    startParticle++;
                }
            }
            break;
        case TELEPORT_STATE_STOP:
            mAnimRecords[1]->InitScaleAnim(&mScaleAnim);
            mParamRecords[1]->InitFade(&mAlphaRamp, TRUE);
            mState = TELEPORT_STATE_VANISHING;
            break;
        case TELEPORT_STATE_VANISHING:
            if (mScaleAnim.AdvanceUniform(TRUE) == TRUE) {
                mState = TELEPORT_STATE_SHOWN;
                CEnvEffectBase::SetVisible(FALSE, -1);
                mIsDone = TRUE;
            }
            break;
    }
    mAlphaRamp.Advance(FALSE);
    mMaterial.mAlpha = mAlphaRamp.mAlpha;
    BuildMaterial(&mMaterial);
    particle = mParticles;
    sprite = mParticleSprites;
    for (j = 0; j < 2; j++) {
        if (sprite->mIsRotated == TRUE) {
            sprite->mAngle = sprite->mAngle + sprite->mAnglePerCall;
        }
        if (mState == TELEPORT_STATE_SHOWN) {
            particle->mScaleAnim.AdvanceUniform(TRUE);
            mScaleAnim.mValues.mScaleX = particle->mScaleAnim.mValues.mScaleX;
            mScaleAnim.mValues.mScaleY = particle->mScaleAnim.mValues.mScaleY;
        }
        sprite++;
        particle++;
    }
}

void CEnvEffectPokemonTeleport::SubmitDraw(IDrawableListener *listener) {
    IDrawableListener *keptListener __attribute__((aligned(4)));
    struct EffectSprite *sprite;
    struct EffectParticle *particle;
    s32 i;
    s32 fixedPivotX;
    s32 pivotScaleX;
    s32 scaledPivotX;
    s32 fixedPivotY;
    s32 pivotScaleY;
    s32 scaledPivotY;
    s32 translateY;
    s32 angleIndex;
    s32 scaleY;
    IDrawableListener *doneListener;

    keptListener = listener;
    if (mQuadListSizes[0] != 0 && mVisible == TRUE) {
        G3_MtxMode(3);
        i = 0;
        reg_G3_MTX_IDENTITY = i;
        G3_MtxMode(1);
        sprite = mParticleSprites;
        particle = mParticles;
        while (i < 2) {
            G3_PushMtx();
            mMaterial.mPolygonId = particle->mPolygonId;
            mMaterial.mAlpha = sprite->mFade.mAlpha;
            BuildMaterial(&mMaterial);
            MI_SendGXCommand(3, mMaterialList, mMaterialListSize);
            if (mState == TELEPORT_STATE_SHOWN) {
                mScaleAnim.mValues.mScaleX = particle->mScaleAnim.mValues.mScaleX;
                mScaleAnim.mValues.mScaleY = particle->mScaleAnim.mValues.mScaleY;
            }
            fixedPivotX = mPivotX << 0xc;
            s32 pivotY = mPivotY;
            pivotScaleX = mScaleAnim.mValues.mScaleX;
            fixedPivotY = pivotY << 0xc;
            scaledPivotX = FX_Mul(fixedPivotX, pivotScaleX) >> 0xc;
            pivotScaleY = mScaleAnim.mValues.mScaleY;
            scaledPivotY = FX_Mul(fixedPivotY, pivotScaleY) >> 0xc;
            translateY = mY;
            G3_Translate(mX, translateY, 0);
            if (sprite->mIsRotated == TRUE) {
                angleIndex = sprite->mAngle >> 4 << 1;
                G3_RotZ(FX_SinCosTable_[angleIndex], FX_SinCosTable_[angleIndex + 1]);
            }
            G3_Translate(-scaledPivotX, -scaledPivotY, 0);
            scaleY = mScaleAnim.mValues.mScaleY;
            G3_Scale(mScaleAnim.mValues.mScaleX, scaleY, 0x1000);
            MI_SendGXCommand(3, mQuadLists[0], mQuadListSizes[0]);
            G3_PopMtx(1);
            sprite++;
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

void CEnvEffectPokemonTeleport::Stop() {
    mState = TELEPORT_STATE_STOP;
}

void CEnvEffectPokemonTeleport::InitParticles(s32 unused) {
    struct EffectParticle *particle __attribute__((aligned(4)));
    struct EffectSprite *sprite;
    s32 i;
    s32 width;
    s32 height;

    i = 0;
    particle = mParticles;
    sprite = mParticleSprites;
    while (i < 2) {
        sprite->mFade.mPresetIndex = mAlphaRamp.mPresetIndex;
        sprite->mFade.mMode = mAlphaRamp.mMode;
        sprite->mFade.mUnused02 = mAlphaRamp.mUnused02;
        sprite->mFade.mAlpha = mAlphaRamp.mAlpha;
        sprite->mFade.mGoalLevel = mAlphaRamp.mGoalLevel;
        sprite->mFade.mLevel = mAlphaRamp.mLevel;
        sprite->mFade.mLevelPerFrame = mAlphaRamp.mLevelPerFrame;
        width = mWidth;
        sprite->mX = 0x80 - width / 2;
        height = mHeight;
        sprite->mY = 0x60 - height / 2;
        sprite->mIsRotated = TRUE;
        if (i == 0) {
            sprite->mAngle = 0;
            sprite->mAnglePerCall = 0x80;
            InitAlphaRamp(&gTeleportFirstAlphaRamp, &sprite->mFade);
        } else {
            sprite->mAngle = 0x4000;
            sprite->mAnglePerCall = 0x110;
            InitAlphaRamp(&gTeleportSecondAlphaRamp, &sprite->mFade);
        }
        sprite++;
        particle->mPolygonId = i + ((mInstanceIndex << 1) + 0x30);
        particle++;
        i++;
    }
}

s32 CEnvEffectPokemonTeleport::SetupDraw(s32 depth, struct Vec2 *camera) {
    mCameraPosition.mX = camera->mX;
    mCameraPosition.mY = camera->mY;
    CEnvEffectBase::SetupDraw(depth, camera);
}

void CEnvEffectPokemonTeleport::SetupQuad() {}

void CEnvEffectPokemonTeleport::Release() {
    void *unused;
    void *unusedSecond;

    CEnvEffectBase::Release();
    if (mParticles != NULL) {
        delete mParticles;
        mParticles = NULL;
    }
    if (mParticleSprites == NULL) {
        return;
    }
    delete mParticleSprites;
    mParticleSprites = NULL;
}

CEnvEffectPokemonTeleport::~CEnvEffectPokemonTeleport() {}
