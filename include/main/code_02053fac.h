#pragma once

#include "main/code_020646d4.h"
#include "main/code_02052d68.h"
#include "main/code_02053858.h"
#include "types.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "ov003/code_020edb9c.h"

struct Unk01ff8050B;
struct Unk0200e61cY;
struct Unk02010a20T;
struct ScriptBlock;
struct Unk02054708;
class CActorEffectPokemonSkill;
class ScriptRunner;
class SoundManager;
class CPokemonSkill;
class CSkyCapturePokemon;

struct Unk02056f20B;

struct Unk02054708 {
    /* 00 */ struct Unk01ff8050B *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x7d];
    /* 85 */ u8 mUnk_85;
    /* 86 */ u8 pad_86[0x386];
};

class CSkyCapturePokemon : public CCapturePokemon {
public:
    CSkyCapturePokemon() {
        mUnk_3ff8 = 0;
        mUnk_3ffc = 0;
        mUnk_4000 = 0;
    }
    virtual ~CSkyCapturePokemon() {}
    virtual void func_v2(s32 a1);

    /* 3ff8 */ s32 mUnk_3ff8;
    /* 3ffc */ s32 mUnk_3ffc;
    /* 4000 */ s32 mUnk_4000;
};

BOOL IsSkillScriptRunning(struct Unk02054708 *skill);
