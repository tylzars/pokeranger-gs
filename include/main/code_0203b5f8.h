#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"

class IDrawableListener;

class CEnvEffectRoar : public CEnvEffMassPrimBase {
public:
    s32 func_0203c61c(s32 a1, s32 a2, s32 a3);
    CEnvEffectRoar();
    virtual ~CEnvEffectRoar();
    virtual s32 func_v2(s32 a1, struct Unk020031ac *a2);
    virtual void func_v3(IDrawableListener *a1);
    virtual void Reset();
    virtual void Setup(void *a1);
    virtual void Update(u32 a1);
    virtual void Release();
    virtual void InitParticles(s32 a1);
    virtual void func_v28();
    virtual void Advance();
};
