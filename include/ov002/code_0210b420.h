#pragma once

#include "types.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov002/code_021006d4.h"

struct Vec2;
struct Unk020bd31c;

struct UnkStruct_0210b5bcB {
    /* 000 */ CFieldCompanionState mUnk_00;
    /* 134 */ u8 pad_134[0x4];
};

class CCommuPlayer : public CFieldPlayer {
public:
    CCommuPlayer();
    virtual ~CCommuPlayer() {}
    void SetCapturing();
    void func_ov002_0210b774(s32 a1);
    void func_ov002_0210b72c();
    void func_ov002_0210b764();
    void func_ov002_0210b950();
    void func_ov002_0210b994(s32 a1);
    void func_ov002_0210b9d0();
    void func_ov002_0210b9f4();
    void func_ov002_0210ba04();
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    virtual void StartMoveBySpeed(struct Vec2 *a1, s32 a2);
    virtual s32 OnTouchPressed(CFieldContext *a1, s32 a2, s32 a3);
    virtual s32 KnockBack(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    virtual void ResetMoveState();
    void func_ov002_0210ba14(s32 a1);

    /* 890 */ s32 mUnk_890;
    /* 894 */ Vec2 mUnk_894;
    /* 89c */ Vec2 mUnk_89c;
    /* 8a4 */ s32 mUnk_8a4;
    /* 8a8 */ u16 mUnk_8a8;
    /* 8aa */ u8 mUnk_8aa;
    /* 8ac */ CFieldPokemon mUnk_8ac;
    /* 1110 */ struct UnkStruct_0210b5bcB mUnk_1110;
    /* 1248 */ CCommuTextPrimitive mUnk_1248;
    /* 2350 */ u8 pad_2350[0x1c];
};
