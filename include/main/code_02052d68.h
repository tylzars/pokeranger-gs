#pragma once

#include "main/code_020646d4.h"
#include "unk_plain_types.h"
#include "main/code_02010000.h"
#include "types.h"
#include "fixed_arctangent.h"

struct Unk01ff8050B;
struct ScriptBlock;
struct Unk02053650;
struct Unk02055da8C;
class CCaptureActorDataManage;
class CActor;
class CPokemonSkill;
struct Unk02053168D;
class UnkStruct_02053858;
class CSkyCapturePokemon;

struct Unk02010668;
struct Unk020031ac;
struct CPokemonSkillScriptManage {
    CPokemonSkillScriptManage();
    virtual ~CPokemonSkillScriptManage();
    void func_02052a7c();
    s32 func_02052b14();
    s32 func_02052c50();
    struct ScriptBlock *func_02052cc4(s32 a1);
    s32 func_02052bbc(s32 a1, s32 a2);

    /* 4 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02053650 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ s16 mUnk_10;
    /* 12 */ s16 mUnk_12;
    /* 14 */ s16 mUnk_14;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 mUnk_1a[1];
};

class CPokemonSkill {
public:
    void func_02054620();
    void func_02054640();
    CPokemonSkill();
    s32 func_02053fac();
    void func_02054900(s32 a1);
    void func_02054710(class UnkStruct_02053858 *a1, void *a2);
    void func_02054cbc(s32 a1);
    void func_02054830(UnkStruct_02053858 *a1);
    void func_02054fc4(s32 a1);
    void func_02055154(struct Unk020031ac *a1);
    void func_020551f0(struct Unk020031ac *a1, s32 a2, s32 a3);
    void func_020552ac(struct Unk020031ac *a1, s32 a2, s32 a3, s32 a4);

    void func_02054900_inline(s32 a1, u16 a2, s32 a3) {
        mUnk_42 = 1;
        mUnk_24 = a1;
        mUnk_28h = a2;
        mUnk_40 = a3;
    }

    void func_02054900_inline2(s32 a1, struct Unk020031ac a2, struct Unk020031ac a3, s32 a4) {
        mUnk_42 = 2;
        mUnk_24 = a1;
        *(struct Unk020031ac *) &mUnk_28 = a3;
        mUnk_30h[0] = FX_Atan2Idx(a3.mUnk_04 - a2.mUnk_04, a3.mUnk_00 - a2.mUnk_00);
        mUnk_40 = a4;
    }

    void func_02054900_inline3(struct Unk020031ac a1, s32 a2, s32 a3, s32 a4) {
        mUnk_42 = 8;
        mUnk_24 = a1.mUnk_00;
        mUnk_28 = a1.mUnk_04;
        mUnk_2c = a2;
        mUnk_30 = a3;
        mUnk_34h = a4;
    }

    virtual ~CPokemonSkill();
    virtual void func_v2(CSkyCapturePokemon *a1, s32 a2);
    virtual void func_v3(CSkyCapturePokemon *a1, s32 a2);
    virtual void func_v4(CSkyCapturePokemon *a1, struct Unk020031ac *a2);
    virtual void func_v5(CSkyCapturePokemon *a1, struct Unk020031ac *a2);
    virtual void func_v6(CSkyCapturePokemon *a1, s32 a2);
    virtual void func_v7(CSkyCapturePokemon *a1, struct Unk020031ac *a2);
    virtual void func_v8(CSkyCapturePokemon *a1, s32 a2);
    virtual void func_v9();
    virtual s32 func_v10(s32 a1);
    virtual s32 func_v11(s32 a1);
    virtual void func_v12();
    virtual void func_v13(class UnkStruct_02053858 *a1);
    virtual struct Unk02053650 *func_v14(s32 a1);
    void func_02053038(s32 a1);
    void func_020530b4(s32 a1);
    void func_02053128();
    void func_0205341c(struct Unk02053650 *a1, s32 a2);
    void func_02053650(struct Unk02010668 *a1, s32 a2, s32 a3);
    s32 func_02053768(s32 a1);
    void func_020546c4();
    s32 func_020555d0(s32 a1, s32 a2, s32 a3, u16 a4);
    void func_02055bec(s32 a1, s32 a2, s32 a3, u16 a4);
    void func_02055d44(CSkyCapturePokemon *a1, s32 a2, s32 a3, s32 a4, s32 a5, u16 a6, u16 a7, u8 a8);
    void func_020542f0(CSkyCapturePokemon *a1);
    void func_02054d8c(s32 a1);
    Unk02055da8C *func_02055370(s32 a1);
    void func_02052f98();
    void func_02052e78(u32 a1, class CActorDataManage *a2);
    void func_02053168(struct Unk02053168D *a1, struct Unk02053168D *a2, struct Unk02053168D *a3);
    void func_020532f0();
    void func_02055e5c(struct UnkS32x4 *a1);
    void func_02056440(struct UnkU8x2 *a1);
    void func_0205646c(s32 a1);
    void func_020564c0(struct UnkU8x2 *a1);
    void func_02054e98(s32 a1);
    void func_02054fe4(s32 a1, s32 a2, s32 a3, s32 a4);
    Unk02055da8C *func_02055830(s32 a1, s32 a2, u16 a3, s32 a4, s32 a5, u16 a6);
    void func_020559c0(s32 a1, s16 a2);
    void func_02055b04(s32 a1, s32 a2, s32 a3, s32 a4, u16 a5, u16 a6);
    void func_0205651c(s32 a1);
    s32 func_020560d4(Unk020031ac *a1);
    s32 func_02055f40(Unk020031ac *a1);
    void func_02054710(void *a1, void *a2);
    void func_02054e98_move(s32 a, u16 b);
    void func_02055bec_move(s32 a, s32 b, s32 c, u16 d, u16 e, s32 f);

    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ u16 mUnk_0c;
    /* 00e */ u8 mUnk_0e;
    /* 00f */ u8 mUnk_0f;
    /* 010 */ u8 pad_10[0x1];
    /* 011 */ u8 mUnk_11;
    /* 012 */ u16 mUnk_12;
    /* 014 */ u8 mUnk_14;
    /* 015 */ u8 pad_15[0x1];
    /* 016 */ u8 mUnk_16;
    /* 017 */ u8 mUnk_17;
    /* 018 */ u8 mUnk_18;
    /* 019 */ u8 mUnk_19;
    /* 01a */ u8 pad_1a[0x2];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    union {
        /* 028 */ s32 mUnk_28;
        /* 028 */ u16 mUnk_28h;
        struct {
            /* 028 */ u8 pad_28[0x2];
            /* 02a */ u16 mUnk_2a;
        };
    };
    union {
        /* 02c */ s32 mUnk_2c;
        /* 02c */ u16 mUnk_2ch[2];
    };
    union {
        /* 030 */ s32 mUnk_30;
        /* 030 */ u16 mUnk_30h[2];
    };
    union {
        /* 034 */ s32 mUnk_34;
        /* 034 */ u16 mUnk_34h;
    };
    union {
        /* 038 */ s32 mUnk_38w;
        struct {
            /* 038 */ u16 mUnk_38;
            /* 03a */ u16 mUnk_3a;
        };
    };
    /* 03c */ u16 mUnk_3c;
    /* 03e */ u16 mUnk_3e;
    /* 040 */ u16 mUnk_40;
    /* 042 */ u16 mUnk_42;
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 pad_4d[0x3];
    /* 050 */ s32 mUnk_50;
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ u8 mUnk_5c;
    /* 05d */ u8 pad_5d[0x3];
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0x2];
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 mUnk_6c;
    /* 06d */ u8 mUnk_6d;
    /* 06e */ u16 mUnk_6e;
    /* 070 */ u8 mUnk_70;
    /* 071 */ u8 mUnk_71;
    /* 072 */ u8 pad_72[0x2];
    /* 074 */ struct Unk020031ac mUnk_74;
    /* 07c */ s32 mUnk_7c;
    /* 080 */ UnkStruct_02053858 **mUnk_80;
    /* 084 */ u8 mUnk_84;
    /* 085 */ u8 mUnk_85;
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ struct CPokemonSkillScriptManage mUnk_88;
    /* 090 */ struct ScriptBlock *mUnk_90;
    /* 094 */ ScriptRunner mUnk_94;
    /* 0b8 */ u8 mUnk_b8[0xc0];
    /* 178 */ s32 mUnk_178;
    /* 17c */ s32 mUnk_17c;
    /* 180 */ struct Unk02053650 *mUnk_180;
    /* 184 */ struct Unk02055da8C *mUnk_184;
    /* 188 */ CActor *mUnk_188;
    /* 18c */ s32 mUnk_18c;
    /* 190 */ s32 mUnk_190;
    /* 194 */ class CActorDataManage *mUnk_194;
    /* 198 */ UnkStruct_02053858 *mUnk_198;
    /* 19c */ CActor *mUnk_19c;
    /* 1a0 */ CActorEffect mUnk_1a0;
};

class CCapturePokemonSkill : public CPokemonSkill {
public:
    virtual ~CCapturePokemonSkill();
    virtual struct Unk02053650 *func_v14(s32 a1);
};
