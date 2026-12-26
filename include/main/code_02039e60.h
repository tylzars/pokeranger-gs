#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0202bfd0.h"
#include "main/code_02033348.h"

class IDrawableListener;
struct Unk020305c4;
struct Unk02030ad0;
struct Unk02033348B;
struct Unk020382f0;
struct Unk020382f0B;
struct Unk02038960C;
struct Unk0203a14cZ;
struct Unk0209bdb8;

struct Unk0203a14cZ {
    /* 000 */ s32 pad_00[65];
    /* 104 */ struct Unk02030ad0 *mUnk_104[4];
    /* 114 */ struct Unk020305c4 *mUnk_114[1];
};

class CEnvEffectWaterGameFilter : public CEnvEffectFilterBase {
public:
    CEnvEffectWaterGameFilter();
    virtual ~CEnvEffectWaterGameFilter();
    virtual s32 func_v2(s32 a1, struct UnkS32x2 *a2);
    virtual void func_v3(IDrawableListener *a1);
    virtual void func_v7(struct Unk02033348B *a1);
    virtual void func_v8(u32 a1);
    virtual void func_v19();
    virtual void func_v20();
    virtual void func_v27();

    /* 148 */ s32 mUnk_148;
    /* 14c */ s32 mUnk_14c;
    /* 150 */ s32 mUnk_150;
};

class CEnvEffectEventSign : public CEnvEffMassPrimBase {
public:
    CEnvEffectEventSign();
    virtual ~CEnvEffectEventSign();
    virtual s32 func_v2(s32 a1, struct UnkS32x2 *a2);
    virtual void func_v3(IDrawableListener *a1);
    virtual void func_v6();
    virtual void func_v7(struct Unk02033348B *a1);
    virtual void func_v8(u32 a1);
    virtual void func_v9();
    virtual void func_v20();
    virtual void func_v27(s32 a1);
    virtual void func_v28();
    virtual void func_v29();
};

extern const struct Unk0209bdb8 data_0209c1f2;

void func_02039e60(struct Unk020382f0 *a0, struct Unk020382f0B *a1, struct Unk02038960C *a2);
void func_0203a14c(struct Unk0203a14cZ *a0, struct Unk020382f0B *a1, struct Unk02038960C *a2);
