#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02033348.h"

class IDrawableListener;
class CEnvEffectVolcano;

struct VolcanoParticle;

class CEnvEffectRuinThunderFilter : public CEnvEffectFilterBase {
public:
    CEnvEffectRuinThunderFilter();
    virtual ~CEnvEffectRuinThunderFilter();
    virtual s32 SetupDraw(s32 depth, struct Vec2 *position);
    virtual void SubmitDraw(IDrawableListener *listener);
    virtual void Setup(void *data);
    virtual void Start();
    virtual void Advance();

    /* 148 */ u8 pad_148[0x4];
    /* 14c */ s32 mFlashDelayTimer;
};

class CEnvEffectVolcanoFilter : public CEnvEffectFilterBase {
public:
    CEnvEffectVolcanoFilter();
    virtual ~CEnvEffectVolcanoFilter();
    virtual s32 SetupDraw(s32 depth, struct Vec2 *position);
    virtual void SubmitDraw(IDrawableListener *listener);
    virtual void Setup(void *data);
    virtual void FadeIn(s32 frameCount);
    virtual void FadeOut(s32 frameCount);
    virtual void Advance();

    /* 148 */ s32 mScrollDistance;
    /* 14c */ s32 mScaleX;
    /* 150 */ s32 mScaleY;
};

extern const struct AlphaRampPreset gVolcanoFadeOutRamp;
extern const struct AlphaRampPreset gRuinThunderStartFlashRamp;
