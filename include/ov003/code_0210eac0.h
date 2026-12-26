#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02010000.h"

class CSkyEnvEffectManage;

struct Unkov003_0210eda8_2;
struct Unkov003_0210f230_3;
struct Unkov003_0210ec64;
class CCaptureActorDataManage;
void func_ov003_0210ec64(struct Unkov003_0210ec64 *a0, CCaptureActorDataManage *a1);

#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "ov003/code_020feb94.h"
#include "main/code_02012fcc.h"

class IDrawableListener;
struct Unkov003_0210eda8;
struct Unkov003_02122cd8;
struct Unk01ff8050B;
struct Unk02010668;
struct Unk0201071cF;
struct Unk02012dd0Z;
struct Unk0207178c;
class CSkyEnvEffectManage;
class CSkyEnvEffect;
struct Unkov003_021007a8;
struct Unkov003_0210f5f0;
struct Unkov003_0210f614B;

class CSkyEnvEffect : public CActor {
public:
    class CDrawPers : public CDrawable {
    public:
        CDrawPers(CActor *a1) : mUnk_0c(a1) {}
        virtual ~CDrawPers() {}
        virtual s32 func_v2(s32 a1, struct UnkS32x2 *a2);
        virtual void func_v3(IDrawableListener *a1);

        /* 0c */ CActor *mUnk_0c;
        /* 10 */ s32 mUnk_10;
        /* 14 */ s32 mUnk_14;
        /* 18 */ struct Unkov003_0210f614B *mUnk_18;
        /* 1c */ s32 mUnk_1c;
    };

    CSkyEnvEffect() : mUnk_1e0(0), mUnk_1f0(0), mUnk_1f4(this) {}
    virtual ~CSkyEnvEffect() {}
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    void func_ov003_0210f230();
    void func_ov003_0210f248();
    s32 func_ov003_0210f5c8(struct Unk0207178c *a1);

    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ CDrawPers mUnk_1f4;
    /* 214 */ u8 pad_214[0x4];
};

class CSkyEnemyObjectManage : public CActorManage {
public:
    CSkyEnemyObjectManage() : mUnk_14(-1) {}
    virtual ~CSkyEnemyObjectManage() {}
    virtual void func_v6(s32 a1);
    virtual CActor *func_v8();
    void func_ov003_0210f6e0(struct Unkov003_02122cd8 *a1);

    /* 14 */ s32 mUnk_14;
};

struct Unkov003_0210f5f0 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unk0201071cF *mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_0210f614B {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
};

void func_ov003_0210f194(CSkyEnvEffectManage *a0, s32 a1, s32 a2, s32 a3);
