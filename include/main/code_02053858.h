#pragma once

#include "main/code_02010000.h"
#include "main/code_02052d68.h"
#include "types.h"

struct Unk02010a20T;
struct PokemonSkillEffectData;
struct Unk02056f20B;

class CActorEffectPokemonSkill : public CActorEffect {
public:
    BOOL func_02053858_inline() {
        return mEffectState != EFFECT_STATE_NONE && mEffectState != EFFECT_STATE_DONE;
    }
    BOOL func_02053858_inline3() {
        return (mUnk_271 & 0x10) != 0;
    }

    void func_02056878(struct PokemonSkillEffectData *a1);
    virtual void func_v2(s32 a1);
    virtual void SaveState(struct Unk02010a20T *a1);
    virtual void RestoreState(struct Unk02010a20T *a1);
    virtual void RefreshHitCircle() {
        func_020568f4();
        func_02056a44();
    }
    virtual void SetupStateAnim();
    virtual void ApplyStateData();
    void func_020568f4();
    void func_02056a44();
    s32 func_02056c28(s32 a1);
    s32 func_02056c70();
    void func_02056f20(struct Unk02056f20B *a1);
    void func_02056fa4(Unk02056f20B *a1);

    /* 26c */ struct PokemonSkillEffectData *mUnk_26c;
    /* 270 */ u8 mUnk_270;
    union {
        /* 271 */ u8 mUnk_271;
        struct {
            u8 mUnk_271_0 : 1;
            u8 mUnk_271_1 : 1;
            u8 mUnk_271_2 : 2;
            u8 mUnk_271_4 : 1;
        };
    };
    /* 272 */ u8 pad_272[0x2];
};
