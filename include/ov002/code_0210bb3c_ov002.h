#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_0204b960.h"
#include "main/code_02013b3c.h"
#include "main/code_02055f40.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_0211192c.h"
#include "ov002/code_0210ff64.h"

struct Unk01ff8050B;
struct Vec2;
FieldMapParams;
class CCommuDataManager;
class CFieldPartyManage;
class CFieldTargetObjectManage;
class CFieldWildPokemon;

class CCommuDataManager;
class CCommuPokemon;
class CCommuFieldState : public CFieldNormalStateBase {
public:
    CCommuFieldState();
    ~CCommuFieldState() {}
    virtual void Proc(CFieldContext *a1, s32 a2);
    virtual void UpdateAfterField(CFieldContext *a1, s32 a2);
    virtual void Leave(CFieldContext *a1);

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
    CFieldTargetObjectManage *func_v9_inline() {
        return mTargetObjectManage;
    }
    s32 GetPlayerAid(s32 a1);
    void PlaceTreasureBox(s32 a1, BOOL a2);
    void UpdateQuestProgress();
    void UpdateWarpPoints(s32 a1);
    BOOL IsEveryPlayerNear(struct Vec2 a1, s32 a2, s32 a3);
    s32 RequestCaptureStart(u16 a1, u16 a2, BOOL a3);
    virtual ~CCommuContext();
    virtual void InitField(FieldMapParams *a1);
    virtual void ReleaseField();
    virtual void UpdateField(s32 a1, CCommuDataManager *a2);
    virtual void DrawField();
    virtual void JumpToStartPoint(s32 a1, s32 a2, class CCommuDataManager *a3);
    virtual void SetupMap(FieldMapParams *a1);
    virtual void UnloadMap();
    virtual CFieldPlayer *GetPlayer(s32 a1);
    virtual class CActor *GetPlayerActor(s32 a1);
    virtual FieldCompanionManage *GetCompanions(s32 a1);
    virtual void *GetState(s32 a1);
    virtual void UpdateFieldAfterVBlank();
    virtual s32 GetPacketCounter();
    virtual s32 GetOwnAid();
    virtual s32 GetCaptureBgIndex();
    virtual s32 GetPlayerGaugeMax(s32 a1);
    virtual s32 GetGauge(s32 a1);
    virtual s32 GetSecondGauge(s32 a1);
    virtual s32 GetPlayerSecondGaugeMax(s32 a1);
    virtual void SetGaugeMax(s32 a1, s32 a2);
    virtual void SetGauge(s32 a1, s32 a2);
    virtual void SetSecondGauge(s32 a1);
    virtual void func_v28();
    virtual s32 IsHiddenMineShown();
    virtual FieldMapParams *GetMapParams();
    virtual class CActor *GetPartnerPokemon(s32 a1);
    virtual s32 GetFramesPerUpdate();
    virtual CFieldWildPokemon *CreateWildPokemon();
    virtual void ShowNormalUpperScreen(BOOL a1);
    virtual void SetCaptureBgIndex(s32 a1);
    virtual s32 GetCaptureSeqKind();
    virtual void SetCaptureSeqKind(s32 a1);
    virtual CFieldPartyManage *GetPlayerParty(s32 a1);
    virtual void InitPlayerPartner(s32 a1, s32 a2);
    virtual CCommuFieldPartnerPokemonState *GetPartnerState(s32 a1);
    virtual void WritePlayerState(CCommuDataManager *a1, s32 a2);
    s32 FillPokemonPlacements(s32 a1, struct Unkov002_0212c268 *a2, class CCommuDataManager *a3);
    struct ActorData *FindOrLoadPokemonData(s32 a1, s32 a2, s32 a3);
    void CheckStateChange();

    /* 237c */ CActorManage *mWarpPointManage;
    /* 2380 */ u8 mUnk_2380;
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

class CFieldWildPokemon;

class CCommuPokemonManage : public CFieldWildPokemonManage {
public:
    void UpdateLocally(s32 a1, class CCommuDataManager *a2);
    void UpdateFromCommuStates(s32 a1, class CCommuDataManager *a2);
    void ReadPokemonRecord(CCommuDataManager *a1, CFieldWildPokemon *a2, s32 a3);
    virtual ~CCommuPokemonManage() {}
    virtual void UpdateActors(s32 a1) {}
    virtual CActor *CreateActor();
    virtual void UpdateCommu(s32 a1, CCommuDataManager *a2);
    void WritePokemonRecord(CCommuDataManager *a1, CCommuPokemon *a2, s32 a3);
    void CallActScriptWrapper(s32 a1, class CFieldWildPokemon *a2);
    void StopPokemon(CFieldWildPokemon *a1);
};

extern CCommuPlayerManage gCommuPlayerManage;
