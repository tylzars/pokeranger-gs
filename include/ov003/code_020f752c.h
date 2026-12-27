#pragma once

#include "types.h"

class CCapturePokemonScriptManage;
struct Unk01ff8050B;
class CPokemonSkill;
class CCapturePokemon;
struct CapturePokemonSkillSet;
struct ScriptBlock;

class CPokemonSkill;

// skill sets of CapturePokemonSkillManage
#define CAPTURE_SKILL_SET_COUNT 8
// skills of one CapturePokemonSkillSet
#define CAPTURE_SKILL_SET_SLOT_COUNT 6
/* the skills of one capture pokemon */
struct CapturePokemonSkillSet {
    CapturePokemonSkillSet();
    ~CapturePokemonSkillSet();
    void Init();
    void Release();
    void Update(s32 frames);
    void Draw();
    void SetSkill(s32 slot, u16 skillId, s32 loadFiles);
    void DeleteSkillFiles();
    void StartSkill(s32 slot, CCapturePokemon *user, s32 secondScriptArg, s32 scriptArg);
    void StartSkillNow(s32 slot, CCapturePokemon *user, s32 secondScriptArg, s32 scriptArg);
    void StartSkillTowardPoint(s32 slot, CCapturePokemon *user, struct Vec2 *point, s32 scriptArg);
    s32 StopCurrentSkill();
    void StopSkills();
    void DetachOwner();

    /* 00 */ u16 mSkillIds[CAPTURE_SKILL_SET_SLOT_COUNT];
    /* 0c */ u16 mSkillDamage[CAPTURE_SKILL_SET_SLOT_COUNT];
    /* 18 */ CPokemonSkill *mSlotSkills[CAPTURE_SKILL_SET_SLOT_COUNT];
    /* 30 */ CPokemonSkill *mCurrentSkill;
    /* 34 */ BOOL mIsUsed;
};

extern s32 gCapturePokemonScriptFileIds[];

s32 GetCapturePokemonScriptFileId(s32 scriptNumber);
