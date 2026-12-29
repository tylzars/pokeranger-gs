#pragma once

#include "System/unk_plain_types.h"
#include "Commu/Field/CommuFieldUpper.h"
#include "Graphics/LargeBmpMap.h"
#include "Actor/SkillEffectRecord.h"
#include "Field/Party/FieldPartyManage.h"
#include "Field/State/FieldNormalState.h"
#include "Field/Pokemon/FieldWildPokemonManage.h"
#include "Commu/Field/CommuFieldAreaStates.h"
#include "Commu/Field/CommuContextWarpPoints.h"
#include "Commu/CommuDataManager.h"

struct Vec2;
FieldMapParams;
class CCommuDataManager;
class CFieldPartyManage;
class CFieldTargetObjectManage;
class CFieldWildPokemon;

class CCommuPokemon;
class CCommuFieldState : public CFieldNormalStateBase {
public:
    CCommuFieldState();
    ~CCommuFieldState() {}
    virtual void Proc(CFieldContext *baseContext, s32 frames);
    virtual void UpdateAfterField(CFieldContext *context, s32 frames);
    virtual void Leave(CFieldContext *context);

    /* 08 */ CCommuPlayerControl mCommuPlayerControl;
// set, never read
    /* 88 */ u8 mUnused88;
// set, never read
    /* 8c */ s32 mUnused8C;
};

class CCommuContext : public CFieldContext {
public:
    CCommuContext() {
        mTreasureEffectManage = NULL;
        mCommuUpper = NULL;
        mCommuIcon = NULL;
        mWarpPointManage = NULL;
    }
    CFieldTargetObjectManage *GetTargetObjectManage() {
        return mTargetObjectManage;
    }
    s32 GetPlayerAid(s32 playerIndex);
    void PlaceTreasureBox(s32 objectIndex, BOOL enablesBox);
    void UpdateQuestProgress();
    void UpdateWarpPoints(s32 frameStep);
    BOOL IsEveryPlayerNear(struct Vec2 center, s32 rangeX, s32 rangeY);
    s32 RequestCaptureStart(u16 pokemonId, u16 captureTarget, BOOL isFinal);
    virtual ~CCommuContext();
    virtual void InitField(FieldMapParams *mapParams);
    virtual void ReleaseField();
    virtual void UpdateField(s32 elapsedFrames, CCommuDataManager *commuData);
    virtual void DrawField();
    virtual void JumpToStartPoint(s32 areaIndex, s32 startPoint, class CCommuDataManager *commuData);
    virtual void SetupMap(FieldMapParams *mapParams);
    virtual void UnloadMap();
    virtual CFieldPlayer *GetPlayer(s32 playerIndex);
    virtual class CActor *GetPlayerActor(s32 index);
    virtual FieldCompanionManage *GetCompanions(s32 playerIndex);
    virtual void *GetState(s32 stateId);
    virtual void UpdateFieldAfterVBlank();
    virtual s32 GetPacketCounter();
    virtual s32 GetOwnAid();
    virtual s32 GetCaptureBgIndex();
    virtual s32 GetPlayerGaugeMax(s32 playerIndex);
    virtual s32 GetGauge(s32 playerIndex);
    virtual s32 GetSecondGauge(s32 playerIndex);
    virtual s32 GetPlayerSecondGaugeMax(s32 playerIndex);
    virtual void SetGaugeMax(s32 value, s32 playerIndex);
    virtual void SetGauge(s32 value, s32 playerIndex);
    virtual void SetSecondGauge(s32 value);
    virtual void NopFieldContext();
    virtual BOOL IsHiddenMineShown();
    virtual FieldMapParams *GetMapParams();
    virtual class CActor *GetPartnerPokemon(s32 index);
    virtual s32 GetFramesPerUpdate();
    virtual CFieldWildPokemon *CreateWildPokemon();
    virtual void ShowNormalUpperScreen(BOOL isImmediate);
    virtual void SetCaptureBgIndex(s32 bgIndex);
    virtual s32 GetCaptureSeqKind();
    virtual void SetCaptureSeqKind(s32 seqKind);
    virtual CFieldPartyManage *GetPlayerParty(s32 playerIndex);
    virtual void InitPlayerPartner(s32 playerIndex, s32 pokemonId);
    virtual CCommuFieldPartnerPokemonState *GetPartnerState(s32 playerIndex);
    virtual void WritePlayerState(CCommuDataManager *commuData, s32 aid);
    s32 FillPokemonPlacements(s32 areaIndex, struct FieldPokemonPlacement *placements,
                              class CCommuDataManager *commuData);
    struct ActorData *FindOrLoadPokemonData(s32 pokemonId, s32 kindMask, s32 loadFlags);
    void CheckStateChange();

    /* 237c */ CActorManage *mWarpPointManage;
    /* 2380 */ u8 mUnused2380;
    /* 2381 */ u8 pad_2381[0x3];
    /* 2384 */ BOOL mIsFinalRequested;
    /* 2388 */ s32 mFieldFrames;
    /* 238c */ s32 mCapturePokemonId;
    /* 2390 */ s32 mCaptureTarget;
    /* 2394 */ BOOL mIsFinalCapture;
    /* 2398 */ u8 pad_2398[0x4];
    /* 239c */ u16 mCaptureBgIndex;
    /* 239e */ u16 mCaptureSeqKind;
    /* 23a0 */ BOOL mIsExitBlocked;
    /* 23a4 */ u8 pad_23a4[0x4];
    /* 23a8 */ s32 mHealFrames;
    /* 23ac */ s32 mPrevTimeLeft;
    /* 23b0 */ u8 mMapParams[0x84];
    /* 2434 */ CCommuFieldUpper *mCommuUpper;
    /* 2438 */ struct FieldCompanionManage mPlayerCompanions[4];
    /* 50b8 */ CFieldPartyManage mPlayerParties[4];
    /* 5168 */ CCommuFieldPartnerPokemonState mPartnerStates[4];
    /* 5698 */ CFieldTargetObjectManage *mTreasureEffectManage;
    /* 569c */ CCommuIcon *mCommuIcon;
    /* 56a0 */ CScriptData mQuestScript;
};

class CCommuPokemonManage : public CFieldWildPokemonManage {
public:
    void UpdateLocally(s32 elapsedFrames, class CCommuDataManager *commuData);
    void UpdateFromCommuStates(s32 elapsedFrames, class CCommuDataManager *commuData);
    void ReadPokemonRecord(CCommuDataManager *commuData, CFieldWildPokemon *pokemon, s32 recordIndex);
    virtual ~CCommuPokemonManage() {}
    virtual void UpdateActors(s32 frames) {}
    virtual CActor *CreateActor();
    virtual void UpdateCommu(s32 elapsedFrames, CCommuDataManager *commuData);
    void WritePokemonRecord(CCommuDataManager *commuData, CCommuPokemon *pokemon, s32 recordIndex);
    void CallActScriptWrapper(s32 elapsedFrames, class CFieldWildPokemon *pokemon);
    void StopPokemon(CFieldWildPokemon *pokemon);
};

extern CCommuPlayerManage gCommuPlayerManage;
extern s32 gCommuJumpPokemonPlacementsGuard;
