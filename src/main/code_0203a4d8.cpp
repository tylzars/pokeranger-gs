#include "unk_plain_types.h"
#include "main/code_02036460.h"
#include "main/code_02013b3c.h"
#include "main/code_02028e3c.h"
#include "mi_dma_itcm.h"
#include "main/code_0203068c.h"
#include "main/code_02039e60.h"
#include "main/code_0200ce30.h"
#include "g3_inlines.h"
#include "fx_mtx44.h"
#include "main/code_0200b4c0.h"
#include "main/code_0202bfd0.h"

const struct AlphaRampPreset gWaterGameFadeOutRamp = {2, {0, 0}, 0x4d0, -64, 0};
const struct AlphaRampPreset gWaterGameFadeInRamp = {1, {0, 0}, 0, 0x100, 0x4d0};

// CEnvEffectWaterGameFilter.mState
#define WATER_FILTER_STATE_IDLE 0
#define WATER_FILTER_STATE_FADE_IN 1
#define WATER_FILTER_STATE_FADE_OUT 2
CEnvEffectWaterGameFilter::CEnvEffectWaterGameFilter() {}

void CEnvEffectWaterGameFilter::Setup(void *data) {
    struct FilterSetup *setup = (struct FilterSetup *) data;
    mEffectId = setup->mEffectId;
    mScaleX = setup->mScaleX;
    mScaleY = setup->mScaleY;
    mMaterial.mColor = setup->mColor;
    mMaterial.mAlpha = setup->mAlpha;
    CEnvEffectFilterBase::SetupFilter(setup);
    mMaterial.mRepeatMode = G3_TEX_REPEAT_ST;
    mMaterial.mFlipMode = G3_TEX_FLIP_NONE;
    BuildMaterial(&mMaterial);
    mState = WATER_FILTER_STATE_IDLE;
    CEnvEffectBase::SetVisible(FALSE, -1);
    InitAlphaRampHold(1, &mAlphaRamp);
    SetAlphaRampLevel(1, &mFade);
    mUpdateFrames = 0;
    mScrollY = 0;
    mScaleX = setup->mScaleX;
    mScaleY = setup->mScaleY;
}

void CEnvEffectWaterGameFilter::Update(u32 frameCount) {
    s32 i;

    for (i = 0;; i++) {
        if (i == frameCount) {
            return;
        }
        Advance();
    }
}

void CEnvEffectWaterGameFilter::Advance() {
    s32 state __attribute__((aligned(4)));
    s32 updateFrames;
    s32 frames;
    s32 scrollY;

    state = mState;
    if (state != WATER_FILTER_STATE_IDLE &&
        (state == WATER_FILTER_STATE_FADE_IN || state == WATER_FILTER_STATE_FADE_OUT) && mAlphaRamp.Advance(0) == 1) {
        if (mState == WATER_FILTER_STATE_FADE_OUT) {
            CEnvEffectBase::SetVisible(FALSE, -1);
            mFade.mAlpha = 0;
        }
        mState = WATER_FILTER_STATE_IDLE;
    }
    mMaterial.mAlpha = mAlphaRamp.mAlpha;
    BuildMaterial(&mMaterial);
    updateFrames = mUpdateFrames + 1;
    frames = updateFrames << 0xc;
    s32 scale = 0x80000;
    scrollY = FX_Mul(frames, scale);
    mUpdateFrames = updateFrames;
    mScrollY = scrollY;
    if (scrollY <= 0x1000000 && scrollY >= -0x1000000) {
        return;
    }
    mScrollY = 0;
    mUpdateFrames = 0;
}

void CEnvEffectWaterGameFilter::SubmitDraw(IDrawableListener *listener) {
    s32 scaleY;
    s32 scrollY;

    if (mQuadListSizes[0] != 0 && mVisible == TRUE) {
        MI_SendGXCommand(3, mMaterialList, mMaterialListSize);
        G3_MtxMode(3);
        G3_Identity();
        scaleY = mScaleY;
        G3_Scale(mScaleX, scaleY, 0);
        scrollY = mScrollY;
        G3_Translate(0, scrollY, 0);
        G3_MtxMode(1);
        MI_SendGXCommand(3, mQuadLists[0], mQuadListSizes[0]);
        G3_MtxMode(3);
        G3_Identity();
        G3_MtxMode(1);
    }
    if (listener != NULL) {
        listener->OnDrawDone();
    }
}

void CEnvEffectWaterGameFilter::Start() {
    InitAlphaRamp(&gWaterGameFadeInRamp, &mAlphaRamp);
    mFade.mAlpha = 0x1f;
    CEnvEffectBase::SetVisible(TRUE, -1);
    mState = WATER_FILTER_STATE_FADE_IN;
}

void CEnvEffectWaterGameFilter::Stop() {
    InitAlphaRamp(&gWaterGameFadeOutRamp, &mAlphaRamp);
    mState = WATER_FILTER_STATE_FADE_OUT;
}

s32 CEnvEffectWaterGameFilter::SetupDraw(s32 depth, struct Vec2 *position) {
    CEnvEffectBase::SetupDraw(depth, position);
}

CEnvEffectWaterGameFilter::~CEnvEffectWaterGameFilter() {}
