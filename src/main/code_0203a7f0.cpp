#include "unk_plain_types.h"
#include "main/code_02036460.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "main/code_02026a44.h"
#include "main/code_02029ac4.h"
#include "main/code_02033348.h"
#include "main/code_02033ff8.h"
#include "main/code_02028e3c.h"
#include "mi_dma_itcm.h"
#include "main/code_0203068c.h"
#include "main/code_0202f9c8.h"
#include "main/code_0203271c.h"
#include "unk_virtuals.h"
#include "main/code_02037c78.h"
#include "main/code_020388a0.h"
#include "main/code_020392e4.h"
#include "main/code_02039e60.h"
#include "main/code_02037054.h"
#include "main/code_0203577c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_inlines.h"
#include "main/code_02012fe8.h"
#include "main/code_0202b3ec.h"
#include "main/code_0202bfd0.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_02023f64.h"
#include "code_0207178c.h"
#include "matrix_4x3_basic_2.h"
#include "fx_mtx44.h"
#include "fx_sincos.h"
#include "fixed_arctangent.h"
#include "main/code_02025778.h"
#include "main/code_02023108.h"
#include "registers.h"
#include "main/code_0203a9c8.h"
// CEnvEffectEventSign.mState
#define EVENT_SIGN_STATE_START 0
#define EVENT_SIGN_STATE_SHOWN 1

CEnvEffectEventSign::CEnvEffectEventSign() {}

void CEnvEffectEventSign::Reset() {
    s32 v1;

    CEnvEffectBase::Reset();
    v1 = 0;
    mInstanceIndex = v1;
    mUnk_100 = v1;
    do {
        mParamRecords[v1] = NULL;
        mAnimRecords[v1] = NULL;
        v1++;
    } while (v1 < 4);
    mParticleCount = 1;
    mDepthCount = 1;
    mParticles = (struct Unk0203b020Z *) (AllocMemory(mParticleCount * 0x60, 4));
    mParticleSprites = (struct Unk0203ad40B *) (AllocMemory(mParticleCount * 0x60, 4));
}

void CEnvEffectEventSign::Setup(void *data) {
    struct EnvParticleSetup *setup = (struct EnvParticleSetup *) data;
    s32 i __attribute__((aligned(4)));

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
    SetEffectId(setup->mEffectId);
    SetTexture(setup->mTexture, setup->mTexturePalette);
    InitMaterialAndQuad(setup->mParamRecord);
    mAnimRecord->InitScaleAnim(&mScaleAnim);
    mParamRecord->InitFade(&mAlphaRamp, TRUE);
    mState = EVENT_SIGN_STATE_START;
    mUpdateFrames = 0;
    SetFollowsCamera(TRUE);
    mMaterial.mPolygonId = 0x30;
    InitParticles(0);
}

void CEnvEffectEventSign::Update(u32 frameCount) {
    s32 i;

    for (i = 0;; i++) {
        if (i == frameCount) {
            return;
        }
        Advance();
    }
}

void CEnvEffectEventSign::Advance() {
    struct Unk0203ad40B *sprite;
    s32 i __attribute__((aligned(4)));
    s32 state;
    s32 onceY;
    s32 v5;
    s32 onceEffectId;
    s32 onceX;
    s32 repeatEffectId;
    s32 repeatX;
    s32 repeatY;

    CEnvEffectBase::SetVisible(TRUE, -1);
    i = 0;
    sprite = mParticleSprites;
    while (i < mParticleCount) {
        sprite->mUnk_54.Advance(FALSE);
        i++;
        sprite->mUnk_00 = sprite->mUnk_54.mAlpha;
        sprite++;
    }
    state = mState;
    if (state == EVENT_SIGN_STATE_START) {
        gEnvEffectManage.AddEffect(0x7d);
        mState = EVENT_SIGN_STATE_SHOWN;
        mUpdateFrames = 0;
    } else if (state == EVENT_SIGN_STATE_SHOWN) {
        mAlphaRamp.Advance(FALSE);
        mMaterial.mAlpha = mAlphaRamp.mAlpha;
        BuildMaterial(&mMaterial);
        if (mUpdateFrames == 2) {
            EnvEffectParams onceParams;
            Unk020031acB oncePosition(*&mUnk_3c8);
            oncePosition.mX = oncePosition.mX;
            oncePosition.mY = oncePosition.mY;
            onceEffectId = GetEffectId() + 2;
            onceX = oncePosition.mX;
            onceY = oncePosition.mY;
            onceParams.mPosition.mX = onceX;
            onceParams.mPosition.mY = onceY;
            onceParams.mEffectId = onceEffectId;
            onceParams.mSortsByY = FALSE;
            onceParams.mDrawOrder = mUnk_04 + 0x40;
            onceParams.mPolygonId = 0x3c;
            gEnvEffectManage.SpawnEffect(&onceParams);
        }
        if (mUpdateFrames % 0x30 == 0) {
            EnvEffectParams repeatParams;
            Unk020031acB repeatPosition(*&mUnk_3c8);
            repeatEffectId = GetEffectId() + 1;
            repeatX = repeatPosition.mX;
            repeatY = repeatPosition.mY;
            repeatParams.mSortsByY = FALSE;
            repeatParams.mEffectId = repeatEffectId;
            repeatParams.mPosition.mX = repeatX;
            repeatParams.mPosition.mY = repeatY;
            repeatParams.mDrawOrder = mUnk_04 + 0x80;
            gEnvEffectManage.SpawnEffect(&repeatParams);
        }
    }
    mUpdateFrames = mUpdateFrames + 1;
}

void CEnvEffectEventSign::func_v3(IDrawableListener *listener) {
    IDrawableListener *keptListener __attribute__((aligned(4)));
    Unk0203ad40B *sprite;
    s32 i;
    u32 spriteAlpha;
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
        sprite = mParticleSprites;
        while (i < mParticleCount) {
            G3_PushMtx();
            spriteAlpha = sprite->mUnk_00;
            alphaLimit = mAlpha;
            if (spriteAlpha > alphaLimit) {
                mMaterial.mAlpha = alphaLimit;
            } else {
                mMaterial.mAlpha = spriteAlpha;
            }
            BuildMaterial(&mMaterial);
            MI_SendGXCommand(3, mMaterialList, mMaterialListSize);
            mQuad.mTexS = sprite->mUnk_4c;
            mQuad.mTexT = sprite->mUnk_4e;
            BuildQuad(&mQuad, 0);
            translateY = sprite->mUnk_08;
            G3_Translate(sprite->mUnk_04, translateY, 0);
            scaleY = mScaleAnim.mValues.mScaleY;
            G3_Scale(mScaleAnim.mValues.mScaleX, scaleY, 0x1000);
            MI_SendGXCommand(3, mQuadLists[0], mQuadListSizes[0]);
            G3_PopMtx(1);
            sprite++;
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

void CEnvEffectEventSign::Stop() {
    gEnvEffectManage.StopEffect(0x7d, -1);
    gEnvEffectManage.StopEffect(GetEffectId() + 1, -1);
    gEnvEffectManage.StopEffect(GetEffectId() + 2, -1);
    this->CEnvEffectBase::SetVisible(FALSE, -1);
    mIsDone = TRUE;
}

void CEnvEffectEventSign::InitParticles(s32 unused) {
    struct Unk0203ad40B *sprite;
    s32 width;
    s32 height;

    sprite = mParticleSprites;
    sprite->mUnk_54.mPresetIndex = mAlphaRamp.mPresetIndex;
    sprite->mUnk_54.mMode = mAlphaRamp.mMode;
    sprite->mUnk_54.mUnk_02 = mAlphaRamp.mUnk_02;
    sprite->mUnk_54.mAlpha = mAlphaRamp.mAlpha;
    sprite->mUnk_54.mGoalLevel = mAlphaRamp.mGoalLevel;
    sprite->mUnk_54.mLevel = mAlphaRamp.mLevel;
    sprite->mUnk_54.mLevelPerFrame = mAlphaRamp.mLevelPerFrame;
    width = mWidth;
    sprite->mUnk_04 = 0x80 - width / 2;
    height = mHeight;
    sprite->mUnk_08 = 0x60 - height / 2;
}

s32 CEnvEffectEventSign::func_v2(s32 depth, struct Vec2 *camera) {
    mUnk_3c8.mX = camera->mX;
    mUnk_3c8.mY = camera->mY;
    CEnvEffectBase::func_v2(depth, camera);
}

void CEnvEffectEventSign::func_v28() {}

void CEnvEffectEventSign::Release() {
    void *v1;
    void *v2;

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

CEnvEffectEventSign::~CEnvEffectEventSign() {}
