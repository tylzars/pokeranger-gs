#pragma once

#include "types.h"
#include "main/code_02023108.h"

struct Unk0203d030;
struct Unk0202ef24V;
struct Unk0209bdb8;
struct Unk020268d4;

class CEnvEffectEmitterMap : public CEnvEffectEmitterBase {
public:
    CEnvEffectEmitterMap();
    virtual ~CEnvEffectEmitterMap();
    virtual s32 func_v2();
    virtual s32 func_v3();
    virtual void func_v4(struct Unk0202ef24V *a1);
    virtual void func_v5(class UnkStruct_02023088 *a1, struct Unk020268d4 *a2);
    virtual void func_v6();
    virtual void func_v7(s32 a1);
    virtual void func_v8();
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v15(s32 a1);

    /* cc */ s32 mUnk_cc;
    /* d0 */ s32 mUnk_d0;
    /* d4 */ s32 mUnk_d4;
    /* d8 */ s32 mUnk_d8;
    /* dc */ s16 mUnk_dc;
    /* de */ s16 mUnk_de;
    /* e0 */ s16 mUnk_e0;
    /* e2 */ u8 pad_e2[0x2];
};

extern const struct Unk0209bdb8 data_0209c344[];
struct Unk0203d578;
struct Unk0203d578B;
struct Unk0203d578C;
void func_0203d030(struct Unk0203d030 *a0);
void func_0203d578(struct Unk0203d578 *a0, struct Unk0203d578B *a1, struct Unk0203d578C *a2);
