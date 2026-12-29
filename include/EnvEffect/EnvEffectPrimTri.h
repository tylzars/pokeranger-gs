#pragma once

#include "System/types.h"
#include "EnvEffect/EnvEffectManage.h"
#include "EnvEffect/EnvEfParamPrim.h"

class IDrawableListener;
struct AlphaRamp;
struct FilterSetup;
class CEnvEffectPrimTri;

// FilterSetup.mState, taken from the kind of the filter row; CEnvEffectFilter keeps it as its mState
#define FILTER_STATE_FADING_IN 1
#define FILTER_STATE_STOPPING 2
#define FILTER_STATE_PULSING 3
#define FILTER_STATE_STATIC_RED 4
#define FILTER_STATE_RUIN_THUNDER 5
#define FILTER_STATE_SLOW_FADING_IN 7

class CEnvEffectFilterBase : public CEnvEffectBase {
public:
    CEnvEffectFilterBase();
    virtual void SubmitDraw(IDrawableListener *listener);
    virtual void Update(u32 frameCount);
    virtual void FadeIn(s32 frameCount);
    virtual void FadeOut(s32 frameCount);
    virtual void Advance();
    virtual void SetupFilter(struct FilterSetup *setup);
    s32 AdvanceFade();
    void ResetFade();
    void StartFade(s32 isFadeIn, s32 frameCount);

    /* 0cc */ struct EnvEffectQuad mQuad;
    /* 0e8 */ s32 mState;
    /* 0ec */ s32 mUpdateFrames;
    /* 0f0 */ u8 pad_f0[0x40];
    /* 130 */ struct AlphaRamp mAlphaRamp;
    /* 13c */ struct AlphaRamp mFade;
};

extern const u16 gTextureSizeShifts[];
extern const struct AlphaRampPreset gPrimTriFadeOutRamp;
extern const struct AlphaRampPreset gPrimTriStopRamp;
extern const struct AlphaRampPreset gPrimTriFadeInRamp;
