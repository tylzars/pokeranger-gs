#pragma once

#include "types.h"

class CCapturePokemonScriptManage;
struct Unk01ff8050B;
class CPokemonSkill;
class CCapturePokemon;
struct Unkov003_020f7d70;
struct ScriptBlock;
struct Unkov003_020f7ebc;
struct Unkov003_020f7ebcB;
struct Unkov003_020f803c;
struct Unkov003_020f803cC;
struct Unkov003_020f8084;
struct Unkov003_020f8084X;
struct Unkov003_020f8084Y;
struct Unkov003_020f8084Z;
struct Unkov003_020f80cc;
struct Unkov003_020f80ccB;
struct Unkov003_020f8140;
struct Unkov003_020f8140B;
struct Unkov003_020f8188;

class CPokemonSkill;

/* the skills of one capture pokemon */
struct Unkov003_020f7d70 {
    Unkov003_020f7d70();
    ~Unkov003_020f7d70();
    void func_ov003_020f7d64();
    void func_ov003_020f7d70();
    void func_ov003_020f7dc4(s32 a1);
    void func_ov003_020f7ebc();
    void func_ov003_020f7efc(s32 a1, u16 a2, s32 a3);
    void func_ov003_020f7fe8();
    s32 func_ov003_020f8114();
    /* 000 */ u16 mUnk_00[6];
    /* 00c */ u16 mUnk_0c[6];
    /* 018 */ CPokemonSkill *mUnk_18[6];
    /* 030 */ CPokemonSkill *mUnk_30;
};

struct Unkov003_020f8084X {
    void func_ov003_020f8084(s32 a1, CCapturePokemon *a2, s32 a3, s32 a4);
    void func_ov003_020f80cc(s32 a1, CCapturePokemon *a2, struct Unk020031ac *a3, s32 a4);
    s32 func_ov003_020f8114();
    void func_ov003_020f8140();
    void func_ov003_020f8188();

    /* 00 */ u16 mUnk_00[6];
    /* 0c */ u16 mUnk_0c[6];
    /* 18 */ CPokemonSkill *mUnk_18[6];
    /* 30 */ CPokemonSkill *mUnk_30;
    /* 34 */ s32 mUnk_34;
};

extern s32 data_ov003_0211be40[];

s32 func_ov003_020f79d8(s32 a0);
