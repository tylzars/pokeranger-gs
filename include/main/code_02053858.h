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
    BOOL IsEffectActive() {
        return mEffectState != EFFECT_STATE_NONE && mEffectState != EFFECT_STATE_DONE;
    }
    BOOL ShakesOnArrival() {
        return (mFlags & SKILL_EFFECT_FLAG_SHAKES_ON_ARRIVAL) != 0;
    }

    void SetEffectData(struct PokemonSkillEffectData *effectData);
    virtual void Update(s32 frames);
    virtual void SaveState(struct ActorSaveState *state);
    virtual void RestoreState(struct ActorSaveState *state);
    virtual void RefreshHitCircle() {
        UpdateStateScale();
        UpdateHitCircle();
    }
    virtual void SetupStateAnim();
    virtual void ApplyStateData();
    void UpdateStateScale();
    void UpdateHitCircle();
    BOOL IsHitActive(s32 unused);
    s32 GetMainHitRadius();
    void SaveRecord(struct SkillEffectRecord *record);
    void RestoreRecord(SkillEffectRecord *record);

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
