#pragma once

#include "types.h"
#include "main/code_02022580.h"
#include "main/code_02025fc4.h"

struct Unk02033eb0Z;
struct Unk02029298;
struct Unk02030ad0B;
struct Unk02033348B;
class CEnvEffectPrimTri;

class CEnvEffectFilterBase : public CEnvEffectBase {
public:
    CEnvEffectFilterBase();
    virtual ~CEnvEffectFilterBase();
    virtual void func_v3(s32 (***a1)(...), s32 a2, s32 a3);
    virtual void func_v8(u32 a1);
    virtual void func_v23(s32 a1);
    virtual void func_v24(s32 a1);
    virtual void func_v27();
    virtual void func_v28(struct Unk02033348B *a1);
    s32 func_02033ff8();
    void func_02034048();

    /* 0a8 */ u8 pad_a8[0x40];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ u8 pad_ec[0x50];
    /* 13c */ struct Unk02030ad0B mUnk_13c;
};

extern const u16 data_0209c0fa[];

void func_02033eb0(struct Unk02033eb0Z *a0, s32 a1, s32 a2);
