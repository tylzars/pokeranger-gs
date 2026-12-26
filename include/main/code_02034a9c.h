#pragma once

#include "types.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"

class IDrawableListener;
struct Unk020291bcB;
struct Unk02033348B;
struct Unk02035dcc;

class CEnvEffectVolcano : public CEnvEffMassPrimBase {
public:
    void func_02035dcc(struct Unk02035dcc *a1, s32 a2);
    CEnvEffectVolcano();
    virtual ~CEnvEffectVolcano();
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(IDrawableListener *a1);
    virtual void func_v6();
    virtual void func_v7(struct Unk02033348B *a1);
    virtual void func_v8(u32 a1);
    virtual void func_v9();
    virtual void func_v19();
    virtual void func_v20();
    virtual void func_v23(s32 a1);
    virtual void func_v24(s32 a1);
    virtual void func_v27(s32 a1);
    virtual void func_v28();
    virtual void func_v29();
    virtual void func_v30(s32 a1);

    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ s32 mUnk_3d4;
};
