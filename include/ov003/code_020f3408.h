#pragma once

#include "types.h"
#include "main/code_02012314.h"

struct Unkov003_020f360cV;
struct Unkov003_020f360cZ;
struct Unk01ff8050B;
struct Unk02012f04B;
class CCapturePokemon;
class CSkyEnvEffectManage;
struct Unkov003_020d1578B;
struct Unkov003_020f0b38;
struct Unkov003_020f0fa4;
struct Unkov003_020f3464Y;
struct Unkov003_020f49f0Z;

class CCapturePokemonManage : public CActorManage {
public:
    virtual ~CCapturePokemonManage();
    virtual void func_v6(s32 a1);
    virtual s32 func_v8();

    /* 14 */ u8 pad_14[0xa];
    /* 1e */ u8 mUnk_1e;
    /* 1f */ u8 pad_1f[0x1];
};

class CCapturePokemonState {
public:
    CCapturePokemonState() : mUnk_04(0), mUnk_08(0) {}
    virtual void func_v0();
    virtual void func_v1(s32 a1, struct Unkov003_020f49f0Z **a2) = 0;
    virtual void func_v2();

    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov003_020f3464Y {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ u8 pad_04[0x216];
    /* 21a */ u8 mUnk_21a;
};

struct Unkov003_020f0fa4 *func_ov003_020f3408(void *a0, s32 a1);
void func_ov003_020f3464(struct Unk02012f04B *a0);
void func_ov003_020f34cc(struct Unk02012f04B *a0);
void func_ov003_020f35b8(void *a0, struct Unkov003_020d1578B *a1, s32 a2);
struct Unkov003_020f360cV *func_ov003_020f360c(CSkyEnvEffectManage *a0, struct Unkov003_020f360cZ *a1,
                                               CCapturePokemonState *a2);
