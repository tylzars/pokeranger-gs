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
struct ActorSaveState;
struct ScriptBlock;
class CActorEffectPokemonSkill;
class ScriptRunner;
class SoundManager;
class CPokemonSkill;
class CSkyCapturePokemon;

struct SkillEffectRecord;

// bits of CSkyCapturePokemon.mSkyFlags
#define SKY_CAPTURE_FLAG_PULLED 1
#define SKY_CAPTURE_FLAG_ENTERING 2
#define SKY_CAPTURE_FLAG_FACING_PENDING 4
class CSkyCapturePokemon : public CCapturePokemon {
public:
    CSkyCapturePokemon() {
        mEntryDelay = 0;
        mEnterFrames = 0;
        mSkyFlags = 0;
    }
    virtual ~CSkyCapturePokemon() {}
    virtual void Update(s32 frames);

    /* 3ff8 */ s32 mEntryDelay;
    /* 3ffc */ s32 mEnterFrames;
    /* 4000 */ s32 mSkyFlags;
};

BOOL IsSkillScriptRunning(CPokemonSkill *skill);
