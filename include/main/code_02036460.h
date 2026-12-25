#pragma once

#include "types.h"
#include "main/code_02026a44.h"
#include "main/code_02033348.h"

struct Unk020291bcB;
struct Unk020292c4B;
struct Unk020292c4C;
struct Unk02033348B;
struct Unk020366d0Y;
struct Unk020366d0Z;

struct Unk020366d0Y {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x3f];
};

struct Unk020366d0Z {
    /* 0 */ s32 pad_00[3];
};

class CEnvEffectSnowFilter : public CEnvEffectFilterBase {
public:
    CEnvEffectSnowFilter();
    virtual ~CEnvEffectSnowFilter();
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(s32 (***a1)(...), s32 a2, s32 a3);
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
    virtual void func_v3(s32 (***a1)(...), s32 a2, s32 a3);
    virtual void func_v7(struct Unk02033348B *a1);
    virtual void func_v20();
    virtual void func_v27();

    /* 148 */ s32 mUnk_148;
    /* 14c */ s32 mUnk_14c[2];
    /* 154 */ s32 mUnk_154[2];
    /* 15c */ s32 mUnk_15c;
    /* 160 */ s32 mUnk_160;
    /* 164 */ struct Unk020292c4B *mUnk_164;
    /* 168 */ s32 mUnk_168;
    /* 16c */ struct Unk020292c4C *mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ struct Unk020366d0Z mUnk_174;
    /* 180 */ u8 pad_180[0xc];
    /* 18c */ struct Unk020366d0Y mUnk_18c[1];
};

class CEnvEffectPrimTriSurfaceWater : public CEnvEffectPrimTri {
public:
    CEnvEffectPrimTriSurfaceWater();
    virtual ~CEnvEffectPrimTriSurfaceWater();
    virtual void func_v3(s32 (***a1)(...), s32 a2, s32 a3);
    virtual void func_v6();
    virtual void func_v7(struct Unk02033348B *a1);
    virtual void func_v8(u32 a1);
    virtual void func_v9();
    virtual void func_v19();

    /* 154 */ s32 mUnk_154;
    /* 158 */ u8 pad_158[0xc];
};
