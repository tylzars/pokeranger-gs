#pragma once

#include "Capture/CaptureScene.h"
#include "Sky/Upper/SkyRatiButton.h"
#include "System/unk_plain_types.h"
#include "Sky/Upper/SkyObjMessage.h"
#include "Field/State/FieldNormalState.h"
#include "Field/FieldScene.h"
#include "Script/TutorialSyscalls.h"
#include "Actor/ActorEffect.h"
#include "Capture/Pokemon/CapturePokemon.h"

class CCaptureContext;

void LoadCapturePokemon(CSkyCaptureContext *skyCapture);

class CSkyCapturePlayer;

class CSkyCaptureContext : public CCaptureContext {
public:
    CSkyCaptureContext() : mActorDataCount(0) {}
    virtual ~CSkyCaptureContext() {}
    virtual void Init(class CScene *scene);
    virtual void Term();
    virtual void Update(s32 frames);
    virtual void Draw();
    virtual void InitManagers();
    void DeleteActorDataList();
    void ResetPokemonSkills();
    void LoadSkyActorData();
    void AddToActorDataList(s32 fileId, s32 loadFlags);

    /* 204 */ s32 mActorDataCount;
    /* 208 */ struct ActorDataRow mActorDataList[32];
    /* 388 */ CSkyRatiButton mRatiButton;
    /* 564 */ CActorDataManage mSkillActorDataManage;
};

struct SkyPlaceRow {
    /* 000 */ s16 mNameMessageIndex;
    /* 002 */ s16 mX;
    /* 004 */ s16 mY;
    /* 006 */ s16 mRadius;
    /* 008 */ s16 mIconKind;
    /* 00a */ s16 mAreaIndex;
};

struct SkyPlaceTable;
extern struct SkyPlaceTable gSkyPlaceTable;

extern struct ActorDataRow gSkyRatiActorDataList[2];

struct SkyCaptureGroupPokemon {
    /* 0 */ s32 mEnemyId;
    /* 4 */ u16 mPokemonId;
    /* 6 */ u16 mGuardState;
    /* 8 */ Vec2 mPosition;
};

struct SkyCaptureGroup {
    /* 00 */ s32 mPokemonCount;
    /* 04 */ s32 mSpawnLimit;
    /* 08 */ struct SkyCaptureGroupPokemon mPokemon[8];
};

struct Vec2;
// The pokemon of a sky capture, by group
struct SkyCaptureGroupTable {
    void Reset();
    void AddPokemon(s32 pokemonId, s32 enemyId, s32 guardState, s32 groupIndex, Vec2 position);
    SkyCaptureGroupTable() {}

    /* 000 */ s32 mUnused00;
    /* 004 */ s32 mGroupCount;
    /* 008 */ s32 mMessageIndex;
    /* 00c */ s32 mSeqKind;
    /* 010 */ s32 mActorDataId;
    /* 014 */ struct SkyCaptureGroup mGroups[10];
};

extern struct SkyCaptureGroupTable gSkyCaptureGroupTable;

class SoundManager;
class CPokemonSkill;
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
