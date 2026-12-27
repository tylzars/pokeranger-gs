#pragma once

#include "types.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"

class IDrawableListener;
struct AlphaRamp;
struct FilterSetup;
class CEnvEffectPrimTri;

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
