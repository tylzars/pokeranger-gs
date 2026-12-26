#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02033348.h"

class IDrawableListener;
class CEnvEffectVolcano;

struct Unk02035dcc_2;
struct Unk02033348B;

class CEnvEffectRuinThunderFilter : public CEnvEffectFilterBase {
public:
    CEnvEffectRuinThunderFilter();
    virtual ~CEnvEffectRuinThunderFilter();
    virtual s32 func_v2(s32 a1, struct Unk020031ac *a2);
    virtual void func_v3(IDrawableListener *a1);
    virtual void func_v7(void *a1);
    virtual void func_v19();
    virtual void func_v27();

    /* 148 */ u8 pad_148[0x4];
    /* 14c */ s32 mUnk_14c;
};

class CEnvEffectVolcanoFilter : public CEnvEffectFilterBase {
public:
    CEnvEffectVolcanoFilter();
    virtual ~CEnvEffectVolcanoFilter();
    virtual s32 func_v2(s32 a1, struct Unk020031ac *a2);
    virtual void func_v3(IDrawableListener *a1);
    virtual void func_v7(void *a1);
    virtual void func_v23(s32 a1);
    virtual void func_v24(s32 a1);
    virtual void func_v27();

    /* 148 */ s32 mUnk_148;
    /* 14c */ s32 mUnk_14c;
    /* 150 */ s32 mUnk_150;
};
