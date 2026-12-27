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
#include "main/code_0202bfd0.h"

const struct AlphaRampPreset gRuinThunderStartFlashRamp = {3, {0, 0}, 0x100, 0x400, 0xc00};
const struct AlphaRampPreset gRuinThunderFlashRamp = {3, {0, 0}, 0x100, 0x200, 0x400};

// CEnvEffectRuinThunderFilter.mState
#define RUIN_THUNDER_STATE_SET_DELAY 0
#define RUIN_THUNDER_STATE_DELAY 1
#define RUIN_THUNDER_STATE_FLASH 2
#define RUIN_THUNDER_STATE_DARKEN 3
#define RUIN_THUNDER_STATE_DARK_WAIT 4
#define RUIN_THUNDER_STATE_START_FLASH 5
CEnvEffectRuinThunderFilter::CEnvEffectRuinThunderFilter() {}

void CEnvEffectRuinThunderFilter::Setup(void *data) {
    struct FilterSetup *setup = (struct FilterSetup *) data;
    mEffectId = setup->mEffectId;
    InitAlphaRamp(&gRuinThunderFlashRamp, &mAlphaRamp);
    mMaterial.mAlpha = 1;
    mMaterial.mColor = 0x7fff;
    CEnvEffectFilterBase::SetupFilter(setup);
    if (setup->mState == 5) {
        mState = RUIN_THUNDER_STATE_DARKEN;
    } else {
        mState = RUIN_THUNDER_STATE_SET_DELAY;
    }
}

extern const struct AlphaRampPreset gRuinThunderStartFlashRamp;

void CEnvEffectRuinThunderFilter::Advance() {
    CEnvEffectRuinThunderFilter *self = this;
    s32 state;
    u32 unused;
    s32 delay;
    u32 random;
    u16 roll;

    self->CEnvEffectBase::SetVisible(TRUE, -1);
    state = self->mState;
    switch (state) {
        case RUIN_THUNDER_STATE_DARKEN:
            self->mFlashDelayTimer = 0x100;
            self->mMaterial.mAlpha = 8;
            self->mMaterial.mColor = 0;
            self->mState = RUIN_THUNDER_STATE_DARK_WAIT;
            break;
        case RUIN_THUNDER_STATE_DARK_WAIT:
            if (self->mFlashDelayTimer == 0) {
                InitAlphaRamp(&gRuinThunderStartFlashRamp, &self->mAlphaRamp);
                self->mMaterial.mColor = 0x7fff;
                self->mMaterial.mAlpha = self->mAlphaRamp.mAlpha;
                self->mState = RUIN_THUNDER_STATE_START_FLASH;
            }
            break;
        case RUIN_THUNDER_STATE_START_FLASH:
            if (self->mAlphaRamp.Advance(0) == 1) {
                self->mMaterial.mAlpha = self->mAlphaRamp.mAlpha;
                self->mState = RUIN_THUNDER_STATE_DARKEN;
            }
            break;
        case RUIN_THUNDER_STATE_SET_DELAY:
            self->mMaterial.mAlpha = 0x10;
            self->mMaterial.mColor = 0;
            self->mFlashDelayTimer = (MATH_Rand16_i(&gRandContext, 0x2) + 2) * 0x1e;
            self->mState = RUIN_THUNDER_STATE_DELAY;
            break;
        case RUIN_THUNDER_STATE_DELAY:
            delay = self->mFlashDelayTimer;
            if (delay != 0) {
                self->mFlashDelayTimer = delay - 1;
            } else {
                InitAlphaRamp(&gRuinThunderFlashRamp, &self->mAlphaRamp);
                self->mMaterial.mColor = 0x7fff;
                self->mMaterial.mAlpha = self->mAlphaRamp.mAlpha;
                self->mState = RUIN_THUNDER_STATE_FLASH;
            }
            break;
        case RUIN_THUNDER_STATE_FLASH:
            if (self->mAlphaRamp.Advance(0) == 1) {
                random = gRandContext.mMultiplier * gRandContext.mValue + gRandContext.mIncrement;
                roll = (random >> 0x10) * 0x20 >> 0x10;
                gRandContext.mValue = random;
                if (roll == 0x19) {
                    self->mState = RUIN_THUNDER_STATE_DELAY;
                } else {
                    self->mState = RUIN_THUNDER_STATE_SET_DELAY;
                }
            } else {
                self->mMaterial.mAlpha = self->mAlphaRamp.mAlpha;
            }
            break;
    }
    self->BuildMaterial(&self->mMaterial);
}

void CEnvEffectRuinThunderFilter::Start() {
    mFlashDelayTimer = 0;
    mState = RUIN_THUNDER_STATE_DARK_WAIT;
}

s32 CEnvEffectRuinThunderFilter::SetupDraw(s32 depth, struct Vec2 *position) {
    CEnvEffectBase::SetupDraw(depth, position);
}

void CEnvEffectRuinThunderFilter::SubmitDraw(IDrawableListener *listener) {
    CEnvEffectFilterBase::SubmitDraw(listener);
}

CEnvEffectRuinThunderFilter::~CEnvEffectRuinThunderFilter() {}
