#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "main/code_0202bfd0.h"

class IDrawableListener;
struct Unk02030ad0B;
struct Unk02033348B;
struct Unk0203ad40B;
struct Unk0203b020Z;
struct Unk0209bdb8;

struct Unk0203ad40B {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 pad_14[0x38];
    /* 4c */ u16 mUnk_4c;
    /* 4e */ u16 mUnk_4e;
    /* 50 */ u8 pad_50[0x4];
    /* 54 */ struct Unk02030ad0B mUnk_54;
};

struct Unk0203b020Z {
    /* 0 */ u8 pad_00[0xc];
    /* c */ u16 mUnk_0c;
    /* e */ u8 pad_0e[0x12];
    /* 20 */ u8 mUnk_20;
    /* 21 */ u8 pad_21[0xb];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u8 pad_34[0x2c];
};

class CEnvEffectPokemonTeleport : public CEnvEffMassPrimBase {
public:
    CEnvEffectPokemonTeleport();
    virtual ~CEnvEffectPokemonTeleport();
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

extern const struct Unk0209bdb8 data_0209c274;
extern const struct Unk0209bdb8 data_0209c27e;
