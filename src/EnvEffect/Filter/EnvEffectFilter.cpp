#include "EnvEffect/EnvEffectAnims.h"
#include "EnvEffect/Filter/filter_EnvEffect.h"

const struct AlphaRampPreset gFilterSlowFadeInRamp = {1, {0, 0}, 1, 0x30, 0xc00};
const struct AlphaRampPreset gFilterPulseRamp = {3, {0, 0}, 0, 0x40, 0x800};
const struct AlphaRampPreset gFilterStopRamp = {2, {0, 0}, FIXED12_UNIT, -0x800, 0};
const struct AlphaRampPreset gFilterFadeInRamp = {1, {0, 0}, 1, 0x800, FIXED12_UNIT};

CEnvEffectFilter::CEnvEffectFilter() {}

void CEnvEffectFilter::Setup(void *data) {
    struct FilterSetup *setup = (struct FilterSetup *) data;
    s32 state;

    mState = setup->mState;
    mEffectId = setup->mEffectId;
    state = mState;
    if (state == FILTER_STATE_FADING_IN) {
        InitAlphaRamp(&gFilterFadeInRamp, &mAlphaRamp);
        mMaterial.mColor = 0;
        mMaterial.mAlpha = 1;
    } else if (state == FILTER_STATE_PULSING) {
        InitAlphaRamp(&gFilterPulseRamp, &mAlphaRamp);
        mMaterial.mColor = 0x109f;
        mMaterial.mAlpha = 1;
    } else if (state == FILTER_STATE_STATIC_RED) {
        mMaterial.mColor = 0x211f;
        mMaterial.mAlpha = setup->mAlpha;
    } else if (state == FILTER_STATE_SLOW_FADING_IN) {
        InitAlphaRamp(&gFilterSlowFadeInRamp, &mAlphaRamp);
        mMaterial.mColor = setup->mColor;
        mMaterial.mAlpha = setup->mAlpha;
    } else {
        mMaterial.mColor = COLOR15_WHITE;
        mMaterial.mAlpha = 0x1e;
    }
    CEnvEffectFilterBase::SetupFilter(setup);
}

void CEnvEffectFilter::Update(u32 frameCount) {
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

void CEnvEffectFilter::Advance() {
    s32 state;

    state = mState;
    if (state == FILTER_STATE_FADING_IN || state == FILTER_STATE_PULSING || state == FILTER_STATE_SLOW_FADING_IN ||
        state == FILTER_STATE_STOPPING) {
        CEnvEffectBase::SetVisible(TRUE, -1);
        mAlphaRamp.Advance(0);
        mMaterial.mAlpha = mAlphaRamp.mAlpha;
        BuildMaterial(&mMaterial);
        if (mState == FILTER_STATE_STOPPING && mMaterial.mAlpha <= 1) {
            mIsDone = TRUE;
        }
    }
    mUpdateFrames = mUpdateFrames + 1;
}

void CEnvEffectFilter::Stop() {
    InitAlphaRamp(&gFilterStopRamp, &mAlphaRamp);
    mState = FILTER_STATE_STOPPING;
}

void CEnvEffectFilter::FadeOut(s32 frameCount) {
    StartFade(FALSE, frameCount);
}

void CEnvEffectFilter::FadeIn(s32 frameCount) {
    StartFade(TRUE, frameCount);
}

s32 CEnvEffectFilter::SetupDraw(s32 depth, struct Vec2 *camera) {
    CEnvEffectBase::SetupDraw(depth, camera);
}

void CEnvEffectFilter::SubmitDraw(IDrawableListener *listener) {
    CEnvEffectFilterBase::SubmitDraw(listener);
}

CEnvEffectFilter::~CEnvEffectFilter() {}
