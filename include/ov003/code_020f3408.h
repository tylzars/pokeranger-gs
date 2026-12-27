#pragma once

#include "types.h"
#include "main/code_02012314.h"
struct Unkov003_020eb170D;
struct Unkov003_020e16d0V;

class CCapturePokemon;
struct Unkov003_020f360cZ;
struct Unk01ff8050B;
class CCapturePokemon;
class CSkyEnvEffectManage;
struct Unkov003_020d1578B;
class CCapturePokemon;
class CCapturePokemon;
struct Unkov003_020f49f0Z;

typedef s32 (*FN)(...);
struct Unk02061940B;

class CCapturePokemonState;
struct Unkov003_020f3968Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
};

class CCapturePokemonManage : public CActorManage {
public:
    CCapturePokemonManage() : mUnk_14(0), mUnk_18(0) {}
    virtual ~CCapturePokemonManage() {}
    virtual void func_v6(s32 a1);
    class CCapturePokemon *func_ov003_020f3968(s32 a1, s32 a2, struct Unkov003_020f3968Z *a3,
                                               class CCapturePokemonState *a4, CActor *a5);
    virtual CActor *func_v8();
    static CCapturePokemon *func_02012f54(Unk02012f04_2 *it) {
        return (CCapturePokemon *) it->func_02012f54();
    }

    class CCapturePokemon *func_02012934(CActor *a1, s32 a2) {
        return (class CCapturePokemon *) CActorManage::func_02012934(a1, a2);
    }
    class CCapturePokemon *func_02012dd0(u32 a1) {
        return (class CCapturePokemon *) CActorManage::func_02012dd0(a1);
    }

    CCapturePokemon *func_ov003_020f3408(s32 a1);
    void func_ov003_020f3464();
    void func_ov003_020f34cc();
    void func_ov003_020f35b8(Unkov003_020d1578B *a1, s32 a2);
    CCapturePokemon *func_ov003_020f37b8(s32 a1, s32 a2, Unk02061940B *a3, FN **a4);
    s32 func_ov003_020f3ac0();
    s32 func_ov003_020f3b38();
    s32 func_ov003_020f3bb0();
    s32 func_ov003_020f3c0c();
    s32 func_ov003_020f3c80(Unkov003_020e16d0V *a1);
    s32 func_ov003_020f3d04(Unk020031ac *a1, Unkov003_020eb170D *a2, s32 a3);
    s32 func_ov003_020f3da0(s32 a1);
    void func_ov003_020f3e28();
    void func_ov003_020f3e94(s32 a1);
    s32 func_ov003_020f3ef4();
    void func_ov003_020f3f4c();
    s32 func_ov003_020f3fa0();
    void func_ov003_020f3ff8();
    void func_ov003_020f404c(s32 a1, s32 a2);
    CCapturePokemon *func_ov003_020f360c(struct Unkov003_020f360cZ *a1, CCapturePokemonState *a2);

    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u8 mUnk_1e;
    /* 1f */ u8 pad_1f[0x1];
};

class CCapturePokemonState {
public:
    CCapturePokemonState() : mUnk_04(0), mUnk_08(0) {}
    virtual void func_v0() {}
    virtual void func_v1(s32 a1, struct Unkov003_020f49f0Z **a2) = 0;
    virtual void func_v2();

    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};
