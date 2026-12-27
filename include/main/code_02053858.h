#pragma once

#include "main/code_02010000.h"
#include "main/code_02052d68.h"
#include "types.h"

struct ActorSaveState;
struct PokemonSkillEffectData;
struct SkillEffectRecord;
// CActorEffectPokemonSkill.mFlags
#define SKILL_EFFECT_FLAG_SKIPS_STATE_SCALE 1
#define SKILL_EFFECT_FLAG_CAN_HIT 2
#define SKILL_EFFECT_FLAG_FLIP_X 4
#define SKILL_EFFECT_FLAG_FLIP_Y 8
#define SKILL_EFFECT_FLAG_SHAKES_ON_ARRIVAL 0x10

class CActorEffectPokemonSkill : public CActorEffect {
public:
    BOOL func_02053858_inline() {
        return mEffectState != EFFECT_STATE_NONE && mEffectState != EFFECT_STATE_DONE;
    }
    BOOL func_02053858_inline3() {
        return (mFlags & SKILL_EFFECT_FLAG_SHAKES_ON_ARRIVAL) != 0;
    }

    void SetEffectData(struct PokemonSkillEffectData *a1);
    virtual void Update(s32 a1);
    virtual void SaveState(struct ActorSaveState *a1);
    virtual void RestoreState(struct ActorSaveState *a1);
    virtual void RefreshHitCircle() {
        UpdateStateScale();
        UpdateHitCircle();
    }
    virtual void SetupStateAnim();
    virtual void ApplyStateData();
    void UpdateStateScale();
    void UpdateHitCircle();
    BOOL IsHitActive(s32 a1);
    s32 GetMainHitRadius();
    void SaveRecord(struct SkillEffectRecord *a1);
    void RestoreRecord(SkillEffectRecord *a1);

    /* 26c */ struct PokemonSkillEffectData *mEffectData;
    /* 270 */ u8 mHitTimer;
    union {
        /* 271 */ u8 mFlags;
        struct {
            u8 mSkipsStateScale : 1;
            u8 mCanHit : 1;
            u8 mFlipBits : 2;
            u8 mShakesOnArrival : 1;
        };
    };
    /* 272 */ u8 pad_272[0x2];
};
