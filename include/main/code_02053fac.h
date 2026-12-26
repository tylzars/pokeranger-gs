#pragma once

#include "main/code_020646d4.h"
#include "main/code_02052d68.h"
#include "types.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "ov003/code_020edb9c.h"

struct Unk02053facW_2;
struct Unk01ff8050B;
struct Unk0200e61cY;
struct Unk02010a20T;
struct ScriptBlock;
struct Unk02054708;
struct Unk02056a44Y;
struct Unk02056c28;
class ScriptRunner;
class UnkStruct_020b617c;
class CPokemonSkill;
class CSkyCapturePokemon;
struct Unkov003_020dbfccX;
struct Unkov003_02107494W;

struct Unk02056f20B;

struct Unk02054708 {
    /* 00 */ struct Unk01ff8050B *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x7d];
    /* 85 */ u8 mUnk_85;
    /* 86 */ u8 pad_86[0x386];
};

struct Unk02056a44Y {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ u8 pad_0c[0x8];
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 pad_19[0x1];
    /* 1a */ s8 mUnk_1a;
    /* 1b */ s8 mUnk_1b;
    /* 1c */ s8 mUnk_1c;
    /* 1d */ s8 mUnk_1d;
};

class CActorEffectPokemonSkill : public CActorEffect {
public:
    void func_020568f4();
    virtual ~CActorEffectPokemonSkill();
    virtual void func_v2(s32 a1);
    virtual void func_v19(struct Unk02010a20T *a1);
    virtual void func_v20(struct Unk02010a20T *a1);
    virtual void func_v24();
    virtual void func_v26();
    virtual void func_v27();
    void func_02056f20(struct Unk02056f20B *a1);
    void func_02056fa4(Unk02056f20B *a1);
    void func_02056a44();
    s32 func_02050f2c();

    /* 26c */ struct Unk02056a44Y *mUnk_26c;
    /* 270 */ u8 mUnk_270;
    /* 271 */ u8 mUnk_271;
};

struct Unkov003_02107494W {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 pad_04[72];
    /* 124 */ u16 mUnk_124;
};

class CSkyCapturePokemon : public CCapturePokemon {
public:
    CSkyCapturePokemon() {
        mUnk_3ff8 = 0;
        mUnk_3ffc = 0;
        mUnk_4000 = 0;
    }
    void func_ov003_020ef63c(u32 a1);
    void func_ov003_020efd88();
    void func_ov003_020efe80(s32 a1);
    void func_ov003_020f0650(s32 a1);
    void func_ov003_020f209c(s32 a1);
    void func_ov003_020f6d54(s32 a1);
    void func_ov003_020f708c(s32 a1);
    void func_ov003_020f7744(s32 a1);
    virtual ~CSkyCapturePokemon() {}
    virtual void func_v2(s32 a1);

    /* 3ff8 */ s32 mUnk_3ff8;
    /* 3ffc */ s32 mUnk_3ffc;
    /* 4000 */ s32 mUnk_4000;
};

struct Unkov003_020dbfccX {
    /* 0 */ struct Unk02056c28 mUnk_00[1];
};

s32 func_02054708(struct Unk02054708 *a0);
void func_02054710(CPokemonSkill *a0, void *a1, void *a2);
