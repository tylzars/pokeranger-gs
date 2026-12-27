#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"

class IDrawableListener;

class CEnvEffectRoar : public CEnvEffMassPrimBase {
public:
    s32 InitParticlesAt(s32 x, s32 y, s32 polygonId);
    CEnvEffectRoar();
    virtual ~CEnvEffectRoar();
    virtual s32 SetupDraw(s32 depth, struct Vec2 *camera);
    virtual void SubmitDraw(IDrawableListener *listener);
    virtual void Reset();
    virtual void Setup(void *data);
    virtual void Update(u32 frameCount);
    virtual void Release();
    virtual void InitParticles(s32 unused);
    virtual void SetupQuad();
    virtual void Advance();

    /* 3c8 */ struct RoarParticle *mCenterParticles;
    /* 3cc */ struct RoarParticle *mOutwardParticles;
};
