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
class CFieldTargetObject;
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

struct Unkov002_020ddf3cB {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x4];
};

struct Unkov002_020ddbd0W_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ Unk020031ac mUnk_10;
    /* 18 */ Unk020031ac mUnk_18;
    /* 20 */ Unk020031ac mUnk_20;
};

struct Unkov002_020de4b8Z {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04[0x28];
};

struct Unkov002_02126750 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
};

struct Unkov002_020defd4_3 {
    /* 00 */ struct Unkov002_020dbab8B mUnk_00[4];
    /* 50 */ u8 mUnk_50;
    /* 51 */ u8 pad_51[0x1];
    /* 52 */ u8 mUnk_52;
    /* 53 */ u8 mUnk_53;
    /* 54 */ struct Unkov002_020dbab8A mUnk_54[3];
    /* b4 */ struct Unkov002_02126750 mUnk_b4;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
};

struct Unkov002_020ddbd0V_2 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ u16 mUnk_08;
    /* 00a */ u16 mUnk_0a;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ Unk020031ac mUnk_10;
    /* 018 */ s32 mUnk_18[8];
    /* 038 */ s32 mUnk_38;
    /* 03c */ u16 mUnk_3c;
    /* 03e */ u16 mUnk_3e[9];
    /* 050 */ struct Unkov002_020ddbd0W_2 mUnk_50[4];
    /* 0f0 */ struct Unkov002_020ddf3cB mUnk_f0[4];
    /* 160 */ struct Unkov002_020defd4_3 mUnk_160;
};

class CFieldTargetClearState : public CFieldState, public IFieldSystemEventListener {
public:
    CFieldTargetClearState();
    void func_ov002_020d3c7c(s32 a1);
    void func_ov002_020dc53c();
    void func_ov002_020dc588();
    void func_ov002_020dc604(s32 a1);
    s32 func_ov002_020dc6d4(CFieldContext *a1);
    s32 func_ov002_020dcaa0(CFieldContext *a1);
    void func_ov002_020dce54(s32 a1);
    s32 func_ov002_020dce98();
    s32 func_ov002_020dcee0(CFieldContext *a1);
    void func_ov002_020dd0b8(CFieldContext *a1);
    s32 func_ov002_020dd3bc();
    void func_ov002_020dd518(s32 a1);
    void func_ov002_020dd59c(CFieldContext *a1);
    void func_ov002_020dd648(s32 a1);
    void func_ov002_020dd878();
    s32 func_ov002_020dd998();
    void func_ov002_020dda8c();
    void func_ov002_020ddb74();
    void func_ov002_020ddb80(s32 a1, s32 a2, s32 a3, s32 a4);
    void func_ov002_020ddbd0(s32 a1, s32 a2);
    void func_ov002_020ddd6c(s32 a1, s32 a2);
    void func_ov002_020ddf20(s32 a1, s32 a2, s32 a3);
    s32 func_ov002_020ddf3c(s32 a1);
    s32 func_ov002_020ddfac();
    void func_ov002_020de014();
    void func_ov002_020de2b0(s32 a1, s32 a2);
    void func_ov002_020de374(s32 a1, s32 a2);
    void func_ov002_020de38c(s32 a1, s32 a2);
    s32 func_ov002_020de3a8();
    s32 func_ov002_020de3d4();
    void func_ov002_020de3e8();
    s32 func_ov002_020de4b8();
    s32 func_ov002_020de514(CFieldPokemon *a1);
    void func_ov002_020de528();
    void func_ov002_020de5fc();
    void func_ov002_020de6a4();
    void func_ov002_020de71c();
    s32 func_ov002_020de99c(CActor *a1);
    s32 func_ov002_020de9e8();
    void func_ov002_020dea04();
    s32 func_ov002_020dea6c(CActor *a1);
    void func_ov002_020deab0(s32 a1, s32 a2);
    s32 func_ov002_020deb68();
    void func_ov002_020dece0(s32 a1);
    s32 func_ov002_020ded88();
    void func_ov002_020dedd4(CFieldContext *a1);
    void func_ov002_020dedf4();
    void func_ov002_020defd4(CFieldContext *a1);
    s32 func_ov002_020df0e4(struct Unkov002_020dbab8A *a1);
    s32 func_ov002_020df3ac();
    struct Unk020031ac func_ov002_020df420();
    s32 func_ov002_020df634(s32 a1);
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
    /* 02fc */ struct Unkov002_020de4b8Z mUnk_2fc;
    /* 0350 */ struct Unkov002_020ddbd0V_2 mUnk_350;
    /* 0574 */ s32 mUnk_574;
    /* 0578 */ s32 mUnk_578;
    /* 057c */ s32 mUnk_57c;
    /* 0580 */ s32 mUnk_580;
    /* 0584 */ u8 mUnk_584[0x24];
    /* 05a8 */ u8 mUnk_5a8[0x200];
    /* 07a8 */ CActor *mUnk_7a8;
    /* 07ac */ CFieldTargetObject *mUnk_7ac;
    /* 07b0 */ CFieldTargetLineHandle mUnk_7b0;
    /* 085c */ CCapturePokemonSkill mUnk_85c[8];
    /* 28bc */ CActorDataManage mUnk_28bc;
};
