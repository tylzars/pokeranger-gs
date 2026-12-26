#pragma once

#include "types.h"
#include "main/code_02026a44.h"
#include "main/code_02033348.h"

class IDrawableListener;
struct Unk020291bcB;
struct Unk020292c4B;
struct Unk020292c4C;
struct Unk02033348B;

class CEnvEffectSnowFilter : public CEnvEffectFilterBase {
public:
    CEnvEffectSnowFilter();
    virtual ~CEnvEffectSnowFilter();
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(IDrawableListener *a1);
    virtual void func_v7(struct Unk02033348B *a1);
    virtual void func_v23(s32 a1);
    virtual void func_v24(s32 a1);
    virtual void func_v27();

    /* 148 */ s32 mUnk_148;
    /* 14c */ s32 mUnk_14c;
    /* 150 */ s32 mUnk_150;
};

class CEnvEvRecollection : public CEnvEffectFilterBase {
public:
    CEnvEvRecollection();
    virtual ~CEnvEvRecollection();
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(IDrawableListener *a1);
    virtual void func_v7(struct Unk02033348B *a1);
    virtual void func_v20();
    virtual void func_v27();

    /* 148 */ s32 mUnk_148;
    /* 14c */ s32 mUnk_14c[2];
    /* 154 */ s32 mUnk_154[2];
    /* 15c */ s32 mUnk_15c;
    /* 160 */ s32 mUnk_160;
    /* 164 */ struct Unk020292c4B *mUnk_164[2];
    /* 16c */ struct Unk020292c4C *mUnk_16c[2];
    /* 174 */ struct Unk02030ad0B mUnk_174[2];
    /* 18c */ struct Unk020305c4B mUnk_18c[2];
};

class CEnvEffectPrimTriSurfaceWater : public CEnvEffectPrimTri {
public:
    CEnvEffectPrimTriSurfaceWater();
    virtual ~CEnvEffectPrimTriSurfaceWater();
    virtual void func_v3(IDrawableListener *a1);
    virtual void func_v6();
    virtual void func_v7(struct Unk02033348B *a1);
    virtual void func_v8(u32 a1);
    virtual void func_v9();
    virtual void func_v19();

    /* 154 */ s32 mUnk_154;
    /* 158 */ struct Unk02030ad0B mUnk_158;
};
