#pragma once

#include "types.h"
#include "main/code_02052d68.h"
#include "main/code_0200fbcc.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020d9e58.h"

struct Unk02001fa4;
struct Unk0200e470A;
struct Unk020a1e78;
class CPokemonSkill;
struct Unkov002_020db5b4Y;
struct Unkov002_020dfaa8Y;
struct Unkov002_020f6224;

struct Unk0200e470A {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 *mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ Unk020031ac mUnk_10;
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk02001fa4 mUnk_1c;
};

struct Unk020de7f0Small {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0xa];
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 pad_0d[0xf];
};

struct Unkov002_020dbab8A {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ Unk020031ac mUnk_10;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov002_020dbab8B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ Unk020031ac mUnk_04;
    /* 0c */ u8 pad_0c[0x8];
};

class CFieldTargetClearState : public CFieldState, public IFieldSystemEventListener {
public:
    CFieldTargetClearState();
    void func_ov002_020d3c7c(s32 a1);
    void func_ov002_020dc53c();
    void func_ov002_020dc604(s32 a1);
    s32 func_ov002_020dc6d4(CFieldContext *a1);
    s32 func_ov002_020dcaa0(CFieldContext *a1);
    s32 func_ov002_020dcee0(CFieldContext *a1);
    s32 func_ov002_020dd3bc();
    void func_ov002_020dd518(s32 a1);
    void func_ov002_020dd59c(CFieldContext *a1);
    void func_ov002_020dd878();
    void func_ov002_020dda8c();
    void func_ov002_020de014();
    void func_ov002_020de528();
    void func_ov002_020de5fc();
    void func_ov002_020de71c();
    void func_ov002_020de7f0();
    s32 func_ov002_020de99c(CActor *a1);
    s32 func_ov002_020de9e8();
    void func_ov002_020dea04();
    s32 func_ov002_020dea6c(CActor *a1);
    void func_ov002_020dece0(s32 a1);
    void func_ov002_020dedd4(s32 a1);
    void func_ov002_020defd4(CFieldContext *a1);
    virtual void func_v0(CFieldContext *a1);
    virtual void Proc(CFieldContext *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4(CFieldContext *a1);
    virtual void func_v0(s32 a1, s32 a2);
    virtual ~CFieldTargetClearState();
    void func_ov002_020dbcd4_inline(s32 *a) {
        mUnk_7b0.mUnk_0c = a[0];
        mUnk_7b0.mUnk_10 = a[1];
        mUnk_7b0.mUnk_04 = a[0];
        mUnk_7b0.mUnk_08 = a[1];
        mUnk_7b0.mUnk_04 += 0x1000;
        mUnk_7b0.mUnk_70.mUnk_10 = a[0];
        mUnk_7b0.mUnk_70.mUnk_14 = a[1];
        mUnk_7b0.mUnk_70.mUnk_18 = a[0];
        mUnk_7b0.mUnk_70.mUnk_1c = a[1];
        mUnk_7b0.mUnk_70.mUnk_0c = 1;
        if (mUnk_7b0.mUnk_28 != 0) {
            mUnk_7b0.mUnk_28->func_v6();
            mUnk_7b0.mUnk_28->func_v9(a[0], a[1]);
        }
        for (s32 i = 0; i < 17; i++) {
            if (mUnk_7b0.mUnk_2c[i] != 0) {
                mUnk_7b0.mUnk_2c[i]->func_v6();
                mUnk_7b0.mUnk_2c[i]->func_v9(a[0], a[1]);
            }
        }
    }

    /* 0008 */ struct UnkStruct_020f6224 mUnk_08;
    /* 004c */ s32 mUnk_4c;
    /* 0050 */ s32 mUnk_50;
    /* 0054 */ s32 mUnk_54;
    /* 0058 */ s32 mUnk_58;
    /* 005c */ s32 mUnk_5c;
    /* 0060 */ s32 mUnk_60;
    /* 0064 */ s32 mUnk_64;
    /* 0068 */ s32 mUnk_68;
    /* 006c */ s32 mUnk_6c;
    /* 0070 */ u8 pad_70[0x4];
    /* 0074 */ s32 mUnk_74;
    /* 0078 */ CFieldPokemon *mUnk_78[8];
    /* 0098 */ s32 mUnk_98[128];
    /* 0298 */ s32 mUnk_298;
    /* 029c */ CFieldPokemon *mUnk_29c[8];
    /* 02bc */ s32 mUnk_2bc;
    /* 02c0 */ s32 mUnk_2c0;
    /* 02c4 */ s32 mUnk_2c4;
    /* 02c8 */ s32 mUnk_2c8;
    /* 02cc */ s32 mUnk_2cc;
    /* 02d0 */ s32 mUnk_2d0;
    /* 02d4 */ s32 mUnk_2d4;
    /* 02d8 */ s32 mUnk_2d8;
    /* 02dc */ s32 mUnk_2dc;
    /* 02e0 */ s32 mUnk_2e0;
    /* 02e4 */ CScriptData mUnk_2e4;
    /* 02fc */ u8 mUnk_2fc[0x54];
    /* 0350 */ s32 mUnk_350;
    /* 0354 */ u8 pad_354[0x4];
    /* 0358 */ u16 mUnk_358;
    /* 035a */ u16 mUnk_35a;
    /* 035c */ s32 mUnk_35c;
    /* 0360 */ s32 mUnk_360;
    /* 0364 */ s32 mUnk_364;
    /* 0368 */ s32 mUnk_368[8];
    /* 0388 */ u8 pad_388[0xb8];
    /* 0440 */ struct Unk020de7f0Small mUnk_440[4];
    /* 04b0 */ struct Unkov002_020dbab8B mUnk_4b0[4];
    /* 0500 */ u8 pad_500[0x2];
    /* 0502 */ u8 mUnk_502;
    /* 0503 */ u8 mUnk_503;
    /* 0504 */ struct Unkov002_020dbab8A mUnk_504[3];
    /* 0564 */ u8 pad_564[0x8];
    /* 056c */ s32 mUnk_56c;
    /* 0570 */ s32 mUnk_570;
    /* 0574 */ s32 mUnk_574;
    /* 0578 */ s32 mUnk_578;
    /* 057c */ s32 mUnk_57c;
    /* 0580 */ s32 mUnk_580;
    /* 0584 */ u8 pad_584[0x224];
    /* 07a8 */ CActor *mUnk_7a8;
    /* 07ac */ CFieldPokemon *mUnk_7ac;
    /* 07b0 */ CFieldTargetLineHandle mUnk_7b0;
    /* 085c */ CCapturePokemonSkill mUnk_85c[8];
    /* 28bc */ CActorDataManage mUnk_28bc;
};
