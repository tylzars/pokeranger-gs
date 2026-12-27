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
#include "main/code_0202bfd0.h"

const struct AlphaRampPreset gFilterSlowFadeInRamp = {1, {0, 0}, 1, 0x30, 0xc00};
const struct AlphaRampPreset gFilterPulseRamp = {3, {0, 0}, 0, 0x40, 0x800};
const struct AlphaRampPreset gFilterStopRamp = {2, {0, 0}, 0x1000, -0x800, 0};
const struct AlphaRampPreset gFilterFadeInRamp = {1, {0, 0}, 1, 0x800, 0x1000};

typedef s32 (*FN)(...);

CEnvEffectFilter::CEnvEffectFilter() {}

void CEnvEffectFilter::Setup(void *data) {
    struct FilterSetup *setup = (struct FilterSetup *) data;
    s32 state;

    mState = setup->mState;
    mEffectId = setup->mEffectId;
    state = mState;
    if (state == 1) {
        InitAlphaRamp(&gFilterFadeInRamp, &mAlphaRamp);
        mMaterial.mColor = 0;
        mMaterial.mAlpha = 1;
    } else if (state == 3) {
        InitAlphaRamp(&gFilterPulseRamp, &mAlphaRamp);
        mMaterial.mColor = 0x109f;
        mMaterial.mAlpha = 1;
    } else if (state == 4) {
        mMaterial.mColor = 0x211f;
        mMaterial.mAlpha = setup->mAlpha;
    } else if (state == 7) {
        InitAlphaRamp(&gFilterSlowFadeInRamp, &mAlphaRamp);
        mMaterial.mColor = setup->mColor;
        mMaterial.mAlpha = setup->mAlpha;
    } else {
        mMaterial.mColor = 0x7fff;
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
    if (state == 1 || state == 3 || state == 7 || state == 2) {
        CEnvEffectBase::SetVisible(TRUE, -1);
        mAlphaRamp.Advance(0);
        mMaterial.mAlpha = mAlphaRamp.mAlpha;
        BuildMaterial(&mMaterial);
        if (mState == 2 && mMaterial.mAlpha <= 1) {
            mIsDone = TRUE;
        }
    }
    mUpdateFrames = mUpdateFrames + 1;
}

void CEnvEffectFilter::Stop() {
    InitAlphaRamp(&gFilterStopRamp, &mAlphaRamp);
    mState = 2;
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

typedef s32 (*FN)(...);
