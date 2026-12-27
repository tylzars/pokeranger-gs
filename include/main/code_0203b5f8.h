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
    virtual s32 SetupDraw(s32 a1, struct Vec2 *a2);
    virtual void SubmitDraw(IDrawableListener *a1);
    virtual void Reset();
    virtual void Setup(void *a1);
    virtual void Update(u32 a1);
    virtual void Release();
    virtual void InitParticles(s32 a1);
    virtual void func_v28();
    virtual void Advance();
};
