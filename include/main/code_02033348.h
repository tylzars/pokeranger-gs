#pragma once

#include "types.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"

class IDrawableListener;
struct AlphaRamp;
struct Unk02033dd8B;
class CEnvEffectPrimTri;

class CEnvEffectFilterBase : public CEnvEffectBase {
public:
    CEnvEffectFilterBase();
    virtual void func_v3(IDrawableListener *a1);
    virtual void Update(u32 a1);
    virtual void FadeIn(s32 a1);
    virtual void FadeOut(s32 a1);
    virtual void func_v27();
    virtual void func_v28(struct Unk02033dd8B *a1);
    s32 func_02033ff8();
    void func_02034048();
    void func_02033eb0(s32 a1, s32 a2);

    /* 0cc */ struct EnvEffectQuad mUnk_cc;
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x40];
    /* 130 */ struct AlphaRamp mUnk_130;
    /* 13c */ struct AlphaRamp mUnk_13c;
};

extern const u16 data_0209c0fa[];
