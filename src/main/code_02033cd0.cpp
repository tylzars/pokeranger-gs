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

typedef s32 (*FN)(...);

CEnvEffectFilterBase::CEnvEffectFilterBase() {
    CEnvEffectBase::Reset();
    ResetFade();
}

void CEnvEffectFilterBase::SubmitDraw(IDrawableListener *listener) {
    CEnvEffectFilterBase *self = this;
    s32 y;

    MI_SendGXCommand(3, self->mMaterialList, self->mMaterialListSize);
    G3_MtxMode(3);
    G3_Identity();
    G3_MtxMode(1);
    y = self->mY;
    G3_Translate(self->mX, y, 0);
    MI_SendGXCommand(3, self->mQuadLists[0], self->mQuadListSizes[0]);
    G3_MtxMode(3);
    G3_Identity();
    G3_MtxMode(1);
    if (!listener) {
        return;
    }
    listener->OnDrawDone();
}

void CEnvEffectFilterBase::Update(u32 frameCount) {
    CEnvEffectFilterBase *self = this;
    s32 count = frameCount;
    s32 i;

    i = 0;
    for (;;) {
        if (i == count) {
            break;
        }
        self->Advance();
        self->mAlpha = self->AdvanceFade();
        i++;
    }
}

void CEnvEffectFilterBase::Advance() {}

void CEnvEffectFilterBase::SetupFilter(struct FilterSetup *setup) {
    s32 height __attribute__((aligned(4)));

    height = setup->mHeight;
    SetRectAndPivot(setup->mX, setup->mY, setup->mWidth, height, ENV_PIVOT_CENTER);
    SetTexture(setup->mTexture, setup->mTexturePalette);
    mMaterial.mTexture = (mTexture);
    mMaterial.mTexturePalette = (mTexturePalette);
    mMaterial.mPolygonId = 0x3f;
    mMaterial.mRepeatMode = G3_TEX_REPEAT_NONE;
    mMaterial.mFlipMode = G3_TEX_FLIP_NONE;
    mMaterial.mPaletteIndex = 0;
    mMaterial.mAlpha = mMaterial.mAlpha;
    mMaterial.mPolygonFlags = 0;
    InitMaterial(&mMaterial);
    mQuad.mUnused00 = 0;
    mQuad.mUnused02 = 2;
    mQuad.mBufferSize = 0x70;
    mQuad.mTexS = 0;
    mQuad.mTexT = 0;
    mQuad.mUnused14 = 0;
    mQuad.mUnused18 = 0;
    mQuad.mWidth = mWidth;
    mQuad.mHeight = mWidth;
    mQuad.mTextureWidth = mTextureWidth;
    mQuad.mTextureHeight = mTextureHeight;
    InitQuad(&mQuad, 0);
}

void CEnvEffectFilterBase::StartFade(s32 isFadeIn, s32 frameCount) {
    s32 frames;
    s32 levelStart;
    s32 fixedMaxAlpha;
    s32 goalLevel;
    s32 fadeOutMaxAlpha;
    AlphaRampPreset ramp;

    if (frameCount > 1) {
        frames = frameCount << 0xc;
        mAlpha = mMaxAlpha;
        ramp.mLevelPerFrame = (0x1000000 / (s64) frames);
        if (isFadeIn == TRUE) {
            ramp.mMode = ALPHA_RAMP_RISE;
            levelStart = 0;
            fixedMaxAlpha = mMaxAlpha << 0xc;
            goalLevel = (((s64) fixedMaxAlpha << 0xc) / (levelStart << 32 | 0x1f000));
        } else {
            ramp.mMode = ALPHA_RAMP_FALL;
            ramp.mLevelPerFrame = -ramp.mLevelPerFrame;
            fadeOutMaxAlpha = mMaxAlpha << 0xc;
            levelStart = (((s64) fadeOutMaxAlpha << 0xc) / 0x1f000);
            goalLevel = 0;
        }
        ramp.mGoalLevel = goalLevel;
        ramp.mLevel = levelStart;
        InitAlphaRamp(&ramp, &mFade);
        return;
    }
    if (isFadeIn == TRUE) {
        mAlpha = mMaxAlpha;
        CEnvEffectBase::SetVisible(TRUE, -1);
        return;
    }
    mAlpha = 1;
    CEnvEffectBase::SetVisible(FALSE, -1);
}

void CEnvEffectFilterBase::FadeIn(s32 frameCount) {
    mAlpha = mMaxAlpha;
    CEnvEffectBase::SetVisible(TRUE, -1);
}

void CEnvEffectFilterBase::FadeOut(s32 frameCount) {
    mAlpha = 1;
    CEnvEffectBase::SetVisible(FALSE, -1);
}

s32 CEnvEffectFilterBase::AdvanceFade() {
    u32 alpha;

    mFade.Advance(0);
    alpha = mFade.mAlpha;
    if (alpha > 1) {
        CEnvEffectBase::SetVisible(TRUE, -1);
    } else {
        CEnvEffectBase::SetVisible(FALSE, -1);
    }
    return alpha;
}

void CEnvEffectFilterBase::ResetFade() {
    SetAlphaRampLevel(0x1000, &mFade);
}

typedef s32 (*FN)(...);
