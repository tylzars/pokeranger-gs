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

    /* cc */ s32 mBurstCount;
    /* d0 */ s32 mNextPolygonId;
    /* d4 */ BOOL mHasForcedDrawOrder;
    /* d8 */ s32 mForcedDrawOrder;
    /* dc */ s16 mInterval;
    /* de */ s16 mBaseInterval;
    /* e0 */ s16 mIntervalSpread;
    /* e2 */ u8 pad_e2[0x2];
};

extern const struct AlphaRampPreset gMorpthPrimTriAlphaRamps[];
