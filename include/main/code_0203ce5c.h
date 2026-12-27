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
    virtual void Setup(struct EnvEmitterSetup *setup);
    virtual void SetupFromParams(class EnvEffectParams *params, struct ZeroedEnvParticleSetup *block);
    virtual void Release();
    virtual void Update(s32 frameCount);
    virtual void UpdateFrame();
    virtual void func_v9();
    virtual void func_v10();
    virtual void SetDrawOrder(s32 drawOrder);
    void SetupFromMapParams(class EnvEffectParams *params, struct ZeroedEnvParticleSetup *files);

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
