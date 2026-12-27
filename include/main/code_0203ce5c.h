#pragma once

#include "types.h"
#include "main/code_02023108.h"

struct EnvEmitterSetup;
struct AlphaRampPreset;
struct ZeroedEnvParticleSetup;

class CEnvEffectEmitterMap : public CEnvEffectEmitterBase {
public:
    CEnvEffectEmitterMap();
    virtual ~CEnvEffectEmitterMap();
    virtual s32 GetEffectId();
    virtual s32 GetInstanceIndex();
    virtual void Setup(struct EnvEmitterSetup *a1);
    virtual void SetupFromParams(class EnvEffectParams *a1, struct ZeroedEnvParticleSetup *a2);
    virtual void Release();
    virtual void Update(s32 a1);
    virtual void UpdateFrame();
    virtual void func_v9();
    virtual void func_v10();
    virtual void SetDrawOrder(s32 a1);
    void SetupFromMapParams(class EnvEffectParams *a1, struct ZeroedEnvParticleSetup *a2);

    /* cc */ s32 mUnk_cc;
    /* d0 */ s32 mUnk_d0;
    /* d4 */ s32 mUnk_d4;
    /* d8 */ s32 mUnk_d8;
    /* dc */ s16 mUnk_dc;
    /* de */ s16 mUnk_de;
    /* e0 */ s16 mUnk_e0;
    /* e2 */ u8 pad_e2[0x2];
};

extern const struct AlphaRampPreset gMorpthPrimTriAlphaRamps[];
